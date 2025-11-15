#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char input[1000];
    cout << "Enter a string: ";
    cin.getline(input, 1000);

    int charCount[256] = {0};
    char uniqueChars[256] = {0};
    int uniqueIndex = 0;

    // First pass: count occurrences
    for (int i = 0; input[i] != '\0'; i++) {
        charCount[static_cast<unsigned char>(input[i])]++;
    }

    // Second pass: build unique characters in order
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

    // Output
    cout << "Processed string with counts:\n";
    for (int i = 0; i < uniqueIndex; i++) {
        cout << uniqueChars[i] << charCount[static_cast<unsigned char>(uniqueChars[i])] << " ";
    }
    cout << endl;

    return 0;
}