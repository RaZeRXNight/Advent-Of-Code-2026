#include "./challenges/day1.cpp"
#include "./challenges/day2.cpp"
#include <functional>
#include <iostream>
#include <map>
#include <ostream>
#include <string>

std::map<std::string, std::function<void(const char *)>> commandMap = {
    {"dayOne", dayOneFunc}, {"dayTwo", dayTwoHandler}};

int outputHelpMessage() {
  std::cout << "Program needs args to work."
            << " Use --help argument." << std::endl;
  return 1;
}

int main(int argc, char *argv[]) {
  if (argc == 1) {
    return outputHelpMessage();
  }

  try {
    const char *commandName = argv[1];
    if (argc == 3 && commandMap.contains(commandName)) {
      std::function command = commandMap[commandName];
      command(argv[2]);
    } else {
      return outputHelpMessage();
    }
    return 0;
  } catch (std::string error) {
    std::cout << std::format("ERROR: {}", error) << std::endl;
    return 1;
  }
}
