#include <iostream>
#include <string>
#include "string_multiply.h"

using namespace std;

int main() {
    string s1, s2;
    cout << "enter 2 numbers" << endl;
    cin >> s1 >> s2;
    cout << multiplyStrings(s1, s2) << endl;
    return 0;
}
