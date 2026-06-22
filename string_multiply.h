#ifndef STRING_MULTIPLY_H
#define STRING_MULTIPLY_H

#include <string>
#include <algorithm>

// Multiply two non-negative integers represented as strings.
// Returns the product as a string.
inline std::string multiplyStrings(const std::string& num1, const std::string& num2) {
    int n = num1.size(), m = num2.size();
    if (n == 0 || m == 0) return "0";

    // result can have at most n + m digits
    std::string result(n + m, '0');

    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int p1 = i + j, p2 = i + j + 1;
            int sum = mul + (result[p2] - '0');

            result[p2] = (sum % 10) + '0';
            result[p1] += sum / 10;
        }
    }

    // strip leading zeros
    size_t start = result.find_first_not_of('0');
    if (start == std::string::npos) return "0";
    return result.substr(start);
}

#endif // STRING_MULTIPLY_H
