#include "utils.h"

using namespace std;

string number_product(const string& s1, const string& s2) {
    int freq[256];
    utils::countCharFrequencies(s1, freq);

    string product;
    for (char c : s2) {
        int count = freq[static_cast<unsigned char>(c)];
        product += string(count, c);
    }
    return product;
}

int main() {
    auto [s1, s2] = utils::readTwoStrings("enter 2 numbers");
    cout << number_product(s1, s2);
    return 0;
}
