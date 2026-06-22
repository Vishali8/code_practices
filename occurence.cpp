#include "utils.h"

using namespace std;

int main() {
    string input = utils::readLine("Enter a string: ");
    utils::printCharFrequencies(input);
    return 0;
}
