#include <iostream>
#include <string>

using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    int charCount[256] = {0};
    string uniqueChars;

    for (size_t i = 0; i < input.size(); i++) {
        charCount[static_cast<unsigned char>(input[i])]++;
    }

    for (size_t i = 0; i < input.size(); i++) {
        if (uniqueChars.find(input[i]) == string::npos) {
            uniqueChars += input[i];
        }
    }

    cout << "Processed string with counts:\n";
    for (size_t i = 0; i < uniqueChars.size(); i++) {
        cout << uniqueChars[i] << charCount[static_cast<unsigned char>(uniqueChars[i])] << " ";
    }
    cout << endl;

    return 0;
}
