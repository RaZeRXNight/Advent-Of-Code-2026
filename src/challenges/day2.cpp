#include "../helpers/filemanipulation.cpp"
#include <format>
#include <iostream>

void dayTwoHandler(const char *fileName) {
  // Open File
  std::string pattern;
  std::string text = "roygbv";

  parse_file_to_string(fileName, &pattern);

  // Begin Iteration
  int patternIndex = 0;
  int index = 0;

  // Distance
  int totalDistanceTraveled = 0;
  int lastDistance = 0;

  // Iterate through Text from File.
  while (patternIndex < pattern.length()) {
    char PatternElement = pattern[patternIndex];

    // Simple Math to Get the Current Index, without Inflating Memory
    char TextElement = text[index % text.length()];

    if (PatternElement == TextElement) {
      // Skip Initial Possition
      if (index == 0) {
        ++index;
        continue;
      }

      ++patternIndex;

      totalDistanceTraveled += index - lastDistance;
      lastDistance = index;

      // Reset Distance, update Pattern index
      std::cout << std::format("Replaced {} at {} with {}, gaining {} distance",
                               TextElement, index, "^", totalDistanceTraveled)
                << std::endl;
    }

    // Update Values
    ++index;
  }

  {
    std::cout << std::format("Total Distance Traveled: {}",
                             totalDistanceTraveled)
              << std::endl;
    std::cout << text << std::endl;
  }
}
