#include "../helpers/filemanipulation.cpp"
#include <array>
#include <cstdint>
#include <format>
#include <iostream>
#include <list>
#include <string>

// Structures
std::list<int> *rustyIDs = new std::list<int>();
std::array<int64_t, 3> rustyTopArr = {0, 0, 0};
std::array<int, 3> rustyTopArrCount = {0, 0, 0};

void updateLeaderboardDesc(int count, int currentID, int index = 0) {
  if (count > rustyTopArrCount[index]) {
    // Shift First Place Down
    int64_t oldID = rustyTopArr[index];
    int oldCount = rustyTopArrCount[index];

    rustyTopArr[index] = currentID;
    rustyTopArrCount[index] = count;

    if (index == 2) {
      return;
    }
    updateLeaderboardDesc(oldCount, oldID, ++index);
  } else {

    if (index == 2) {
      return;
    }
    updateLeaderboardDesc(count, currentID, ++index);
  }
}

void updateLeaderboardAsc(int count, int currentID, int index = 0) {
  if (count < rustyTopArrCount[index]) {
    // Shift First Place Down
    int64_t oldID = rustyTopArr[index];
    int oldCount = rustyTopArrCount[index];

    rustyTopArr[index] = currentID;
    rustyTopArrCount[index] = count;

    if (index == 2) {
      return;
    }
    updateLeaderboardAsc(oldCount, oldID, ++index);
  } else {

    if (index == 2) {
      return;
    }
    updateLeaderboardAsc(count, currentID, ++index);
  }
}

void findCommons(std::list<int> rustyIds, std::string order) {
  if (order == "desc") {
    int count = 1;
    int currentID = 0;
    for (auto i : *rustyIDs) {
      if (currentID != i) {
        updateLeaderboardDesc(count, currentID);

        count = 1;
        currentID = i;
      } else {
        count++;
      }
    }
    updateLeaderboardDesc(count, currentID);
  } else if (order == "asc") {
    int count = 10;
    int currentID = 0;
    for (auto i : *rustyIDs) {
      if (currentID != i) {
        updateLeaderboardAsc(count, currentID);

        count = 1;
        currentID = i;
      } else {
        count++;
      }
    }
    updateLeaderboardAsc(count, currentID);
  }
}

void displayResults() {
  std::string firstResponse =
      std::format("First: {}, Count: {}", rustyTopArr[0], rustyTopArrCount[0]);
  std::string secondResponse =
      std::format("Second: {}, Count: {}", rustyTopArr[1], rustyTopArrCount[1]);
  std::string thirdResponse =
      std::format("Third: {}, Count: {}", rustyTopArr[2], rustyTopArrCount[2]);
  int64_t total = rustyTopArr[0] * rustyTopArr[1] * rustyTopArr[2];

  std::cout << firstResponse << std::endl;
  std::cout << secondResponse << std::endl;
  std::cout << thirdResponse << std::endl;
  std::cout << std::format("Total: {}", total) << std::endl;
}

void dayOneFunc(const char *fileName) {
  // Collect All of the IDs into a Vector
  parse_file_to_int_list(fileName, rustyIDs);

  // Descending
  rustyIDs->sort();
  findCommons(*rustyIDs, "desc");
  displayResults();

  // Ascending
  rustyIDs->reverse();
  findCommons(*rustyIDs, "asc");
  displayResults();
}
