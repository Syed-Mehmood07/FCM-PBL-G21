// C++ - Medium
#pragma once
#include <string>

class FileHandler {
public:
    std::string ReadFile(const std::string& path);
    bool WriteFile(const std::string& path, const std::string& content);
    bool AppendFile(const std::string& path, const std::string& content);
    bool FileExists(const std::string& path);
};