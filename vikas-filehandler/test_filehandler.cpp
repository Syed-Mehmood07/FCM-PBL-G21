#include <cstdio>
#include <iostream>
#include "FileHandler.h"

int main() {
    FileHandler fh;
    const std::string path = "test.txt";
    std::remove(path.c_str());

    std::cout << std::boolalpha;
    std::cout << "Exists before write: " << fh.FileExists(path) << std::endl;
    std::cout << "WriteFile: " << fh.WriteFile(path, "Hello\n") << std::endl;
    std::cout << "AppendFile: " << fh.AppendFile(path, "World\n") << std::endl;
    std::cout << "Exists after write: " << fh.FileExists(path) << std::endl;
    std::cout << "ReadFile:\n" << fh.ReadFile(path);
    std::cout << "ReadFile on missing file: \"" << fh.ReadFile("missing.txt") << "\"" << std::endl;
    std::cout << "Exists missing.txt: " << fh.FileExists("missing.txt") << std::endl;
    return 0;
}