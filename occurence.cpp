#include <iostream>
#include "occurrence_utils.h"

using namespace std;

int main() {
    char input[1000];
    cout << "Enter a string: ";
    cin.getline(input, 1000);

    int charCount[256] = {0};
    char uniqueChars[256] = {0};

    countOccurrences(input, charCount);
    int uniqueIndex = buildUniqueChars(input, uniqueChars);

    cout << "Processed string with counts:\n";
    cout << formatOccurrenceOutput(uniqueChars, uniqueIndex, charCount);
    cout << endl;

    return 0;
}
