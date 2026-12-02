#include "./day1.cpp"
#include <iostream>
#include <ostream>
#include <string>

int main(int argc, char *argv[]) {
  if (argc == 1) {
    std::cout << "Program needs args to work."
              << " Use --help argument." << std::endl;
    return 1;
  }

  try {
    std::string firstCommand = "dayOne";
    if (argc == 3 && argv[1] == firstCommand) {

      dayOneFunc(argv[2]);
    } else {
      std::cout << std::to_string(argc) << std::endl;
      std::cout << argv[1] << std::endl;
      std::cout << argv[2] << std::endl;
      std::cout << "Invalid Command Entered."
                << " Use --help argument." << std::endl;
      return 0;
    }
    return 0;
  } catch (std::string error) {
    std::cout << std::format("ERROR: {}", error) << std::endl;
    return 1;
  }
}
