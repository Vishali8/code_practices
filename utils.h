#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <string>
#include <utility>
#include <vector>

namespace utils {

inline std::pair<std::string, std::string> readTwoStrings(const std::string& prompt) {
    std::string s1, s2;
    std::cout << prompt << std::endl;
    std::cin >> s1 >> s2;
    return {s1, s2};
}

inline std::string readLine(const std::string& prompt) {
    std::string input;
    std::cout << prompt;
    std::getline(std::cin, input);
    return input;
}

inline void countCharFrequencies(const std::string& input, int frequencies[256]) {
    for (int i = 0; i < 256; i++) {
        frequencies[i] = 0;
    }
    for (char c : input) {
        frequencies[static_cast<unsigned char>(c)]++;
    }
}

inline std::vector<char> getUniqueCharsInOrder(const std::string& input) {
    bool seen[256] = {false};
    std::vector<char> unique;
    for (char c : input) {
        unsigned char uc = static_cast<unsigned char>(c);
        if (!seen[uc]) {
            seen[uc] = true;
            unique.push_back(c);
        }
    }
    return unique;
}

inline void printCharFrequencies(const std::string& input) {
    int frequencies[256];
    countCharFrequencies(input, frequencies);
    std::vector<char> unique = getUniqueCharsInOrder(input);

    std::cout << "Processed string with counts:" << std::endl;
    for (char c : unique) {
        std::cout << c << frequencies[static_cast<unsigned char>(c)] << " ";
    }
    std::cout << std::endl;
}

} // namespace utils

#endif // UTILS_H
