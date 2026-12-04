#pragma once

#include <filesystem>
#include <format>
#include <fstream>
#include <list>
#include <string>

void file_check(const char *fileName) {
  if (!std::filesystem::exists(fileName)) {
    throw(std::format("{} Not Found.", fileName));
  };
}

void parse_file_to_int_list(const char *fileName, std::list<int> *target_ds) {
  // Exit early if file not found.
  file_check(fileName);

  std::ifstream fileStream(fileName);
  std::string textOutput;

  while (std::getline(fileStream, textOutput)) {
    int64_t id = std::stoi(textOutput);
    target_ds->push_back(id);
  }
  fileStream.close();
}

void parse_file_to_string(const char *fileName, std::string *outputText) {
  // Exit early if file not found.
  file_check(fileName);

  std::string textOutput;
  std::ifstream fileStream(fileName);
  while (std::getline(fileStream, textOutput)) {
    outputText->append(textOutput);
  }
}
