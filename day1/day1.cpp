#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char *argv[]) {
  // Exit early if file not found.
  if (!std::filesystem::exists("input.txt")) {
    std::cout << "input.txt" << " Not Found." << std::endl;
    return 1;
  };

  // Collect All of the IDs into a Vector
  std::ifstream fileStream("input.txt");
  std::string textOutput;
  std::vector<int> rustyIDs;
  while (std::getline(fileStream, textOutput)) {
    rustyIDs.push_back(std::stoi(textOutput));
  }
  fileStream.close();

  // Iterate through Vector
  for (int i = 0; i < rustyIDs.size(); i++) {
  }

  return 0;
}
