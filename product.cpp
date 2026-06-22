#include "utils.h"

using namespace std;

int main() {
    auto [s1, s2] = utils::readTwoStrings("enter 2 numbers:");
    cout << s1 << "\t" << s2 << endl;
    return 0;
}
