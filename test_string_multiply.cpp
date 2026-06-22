#include <gtest/gtest.h>
#include "string_multiply.h"

// --- Basic multiplication ---

TEST(StringMultiply, SimpleProduct) {
    EXPECT_EQ(multiplyStrings("2", "3"), "6");
}

TEST(StringMultiply, SingleDigits) {
    EXPECT_EQ(multiplyStrings("9", "9"), "81");
}

TEST(StringMultiply, MultiDigitByMultiDigit) {
    EXPECT_EQ(multiplyStrings("12", "34"), "408");
}

TEST(StringMultiply, LargerNumbers) {
    EXPECT_EQ(multiplyStrings("123", "456"), "56088");
}

TEST(StringMultiply, VeryLargeNumbers) {
    EXPECT_EQ(multiplyStrings("999", "999"), "998001");
}

// --- Edge cases: zeros ---

TEST(StringMultiply, MultiplyByZero) {
    EXPECT_EQ(multiplyStrings("0", "5"), "0");
}

TEST(StringMultiply, MultiplyZeroByZero) {
    EXPECT_EQ(multiplyStrings("0", "0"), "0");
}

TEST(StringMultiply, MultiplyLargeNumberByZero) {
    EXPECT_EQ(multiplyStrings("123456789", "0"), "0");
}

// --- Edge cases: ones ---

TEST(StringMultiply, MultiplyByOne) {
    EXPECT_EQ(multiplyStrings("1", "54321"), "54321");
}

TEST(StringMultiply, MultiplyOneByOne) {
    EXPECT_EQ(multiplyStrings("1", "1"), "1");
}

// --- Edge cases: empty strings ---

TEST(StringMultiply, EmptyFirstString) {
    EXPECT_EQ(multiplyStrings("", "5"), "0");
}

TEST(StringMultiply, EmptySecondString) {
    EXPECT_EQ(multiplyStrings("5", ""), "0");
}

TEST(StringMultiply, BothEmpty) {
    EXPECT_EQ(multiplyStrings("", ""), "0");
}

// --- Commutativity ---

TEST(StringMultiply, Commutative) {
    EXPECT_EQ(multiplyStrings("15", "23"), multiplyStrings("23", "15"));
}

// --- Large number stress test ---

TEST(StringMultiply, LargeNumberProduct) {
    EXPECT_EQ(multiplyStrings("123456789", "987654321"), "121932631112635269");
}

TEST(StringMultiply, PowerOfTen) {
    EXPECT_EQ(multiplyStrings("100", "100"), "10000");
}

TEST(StringMultiply, TrailingZeros) {
    EXPECT_EQ(multiplyStrings("50", "20"), "1000");
}

// --- Asymmetric digit counts ---

TEST(StringMultiply, UnevenDigitCounts) {
    EXPECT_EQ(multiplyStrings("9", "123"), "1107");
}

TEST(StringMultiply, SingleDigitTimesLarge) {
    EXPECT_EQ(multiplyStrings("7", "10000"), "70000");
}

// --- Leading zeros in input (robustness) ---

TEST(StringMultiply, LeadingZerosInInput) {
    EXPECT_EQ(multiplyStrings("007", "003"), "21");
}
