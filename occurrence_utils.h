#ifndef OCCURRENCE_UTILS_H
#define OCCURRENCE_UTILS_H

#include <cstring>
#include <string>

// Count occurrences of each character in the input string.
// charCount must be a 256-element array, zeroed before calling.
inline void countOccurrences(const char* input, int charCount[256]) {
    for (int i = 0; input[i] != '\0'; i++) {
        charCount[static_cast<unsigned char>(input[i])]++;
    }
}

// Build an array of unique characters in first-appearance order.
// uniqueChars must be a 256-element array. Returns the count of unique chars.
inline int buildUniqueChars(const char* input, char uniqueChars[256]) {
    int uniqueIndex = 0;
    for (int i = 0; input[i] != '\0'; i++) {
        bool found = false;
        for (int j = 0; j < uniqueIndex; j++) {
            if (uniqueChars[j] == input[i]) {
                found = true;
                break;
            }
        }
        if (!found) {
            uniqueChars[uniqueIndex++] = input[i];
        }
    }
    return uniqueIndex;
}

// Format the occurrence output as "c<count> " for each unique character.
inline std::string formatOccurrenceOutput(const char uniqueChars[256],
                                          int uniqueCount,
                                          const int charCount[256]) {
    std::string result;
    for (int i = 0; i < uniqueCount; i++) {
        result += uniqueChars[i];
        result += std::to_string(charCount[static_cast<unsigned char>(uniqueChars[i])]);
        result += " ";
    }
    return result;
}

#endif // OCCURRENCE_UTILS_H
