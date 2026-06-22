#include <gtest/gtest.h>
#include "occurrence_utils.h"

class OccurrenceTest : public ::testing::Test {
protected:
    int charCount[256];
    char uniqueChars[256];

    void SetUp() override {
        memset(charCount, 0, sizeof(charCount));
        memset(uniqueChars, 0, sizeof(uniqueChars));
    }
};

// --- countOccurrences tests ---

TEST_F(OccurrenceTest, CountOccurrences_SimpleString) {
    countOccurrences("hello", charCount);
    EXPECT_EQ(charCount['h'], 1);
    EXPECT_EQ(charCount['e'], 1);
    EXPECT_EQ(charCount['l'], 2);
    EXPECT_EQ(charCount['o'], 1);
}

TEST_F(OccurrenceTest, CountOccurrences_EmptyString) {
    countOccurrences("", charCount);
    for (int i = 0; i < 256; i++) {
        EXPECT_EQ(charCount[i], 0);
    }
}

TEST_F(OccurrenceTest, CountOccurrences_SingleChar) {
    countOccurrences("a", charCount);
    EXPECT_EQ(charCount['a'], 1);
}

TEST_F(OccurrenceTest, CountOccurrences_AllSameChars) {
    countOccurrences("aaaa", charCount);
    EXPECT_EQ(charCount['a'], 4);
}

TEST_F(OccurrenceTest, CountOccurrences_WithSpaces) {
    countOccurrences("a b c", charCount);
    EXPECT_EQ(charCount['a'], 1);
    EXPECT_EQ(charCount[' '], 2);
    EXPECT_EQ(charCount['b'], 1);
    EXPECT_EQ(charCount['c'], 1);
}

TEST_F(OccurrenceTest, CountOccurrences_SpecialCharacters) {
    countOccurrences("!@#$%", charCount);
    EXPECT_EQ(charCount['!'], 1);
    EXPECT_EQ(charCount['@'], 1);
    EXPECT_EQ(charCount['#'], 1);
    EXPECT_EQ(charCount['$'], 1);
    EXPECT_EQ(charCount['%'], 1);
}

TEST_F(OccurrenceTest, CountOccurrences_Digits) {
    countOccurrences("112233", charCount);
    EXPECT_EQ(charCount['1'], 2);
    EXPECT_EQ(charCount['2'], 2);
    EXPECT_EQ(charCount['3'], 2);
}

TEST_F(OccurrenceTest, CountOccurrences_MixedCase) {
    countOccurrences("AaBb", charCount);
    EXPECT_EQ(charCount['A'], 1);
    EXPECT_EQ(charCount['a'], 1);
    EXPECT_EQ(charCount['B'], 1);
    EXPECT_EQ(charCount['b'], 1);
}

// --- buildUniqueChars tests ---

TEST_F(OccurrenceTest, BuildUnique_SimpleString) {
    int count = buildUniqueChars("hello", uniqueChars);
    EXPECT_EQ(count, 4);
    EXPECT_EQ(uniqueChars[0], 'h');
    EXPECT_EQ(uniqueChars[1], 'e');
    EXPECT_EQ(uniqueChars[2], 'l');
    EXPECT_EQ(uniqueChars[3], 'o');
}

TEST_F(OccurrenceTest, BuildUnique_EmptyString) {
    int count = buildUniqueChars("", uniqueChars);
    EXPECT_EQ(count, 0);
}

TEST_F(OccurrenceTest, BuildUnique_SingleChar) {
    int count = buildUniqueChars("z", uniqueChars);
    EXPECT_EQ(count, 1);
    EXPECT_EQ(uniqueChars[0], 'z');
}

TEST_F(OccurrenceTest, BuildUnique_AllSameChars) {
    int count = buildUniqueChars("xxxx", uniqueChars);
    EXPECT_EQ(count, 1);
    EXPECT_EQ(uniqueChars[0], 'x');
}

TEST_F(OccurrenceTest, BuildUnique_AllUnique) {
    int count = buildUniqueChars("abcdef", uniqueChars);
    EXPECT_EQ(count, 6);
    EXPECT_EQ(std::string(uniqueChars, 6), "abcdef");
}

TEST_F(OccurrenceTest, BuildUnique_PreservesFirstAppearanceOrder) {
    int count = buildUniqueChars("banana", uniqueChars);
    EXPECT_EQ(count, 3);
    EXPECT_EQ(uniqueChars[0], 'b');
    EXPECT_EQ(uniqueChars[1], 'a');
    EXPECT_EQ(uniqueChars[2], 'n');
}

TEST_F(OccurrenceTest, BuildUnique_WithSpaces) {
    int count = buildUniqueChars("a a", uniqueChars);
    EXPECT_EQ(count, 2);
    EXPECT_EQ(uniqueChars[0], 'a');
    EXPECT_EQ(uniqueChars[1], ' ');
}

// --- formatOccurrenceOutput tests ---

TEST_F(OccurrenceTest, FormatOutput_SimpleString) {
    countOccurrences("hello", charCount);
    int count = buildUniqueChars("hello", uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "h1 e1 l2 o1 ");
}

TEST_F(OccurrenceTest, FormatOutput_EmptyString) {
    countOccurrences("", charCount);
    int count = buildUniqueChars("", uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "");
}

TEST_F(OccurrenceTest, FormatOutput_SingleRepeatedChar) {
    countOccurrences("aaa", charCount);
    int count = buildUniqueChars("aaa", uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "a3 ");
}

TEST_F(OccurrenceTest, FormatOutput_Banana) {
    countOccurrences("banana", charCount);
    int count = buildUniqueChars("banana", uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "b1 a3 n2 ");
}

TEST_F(OccurrenceTest, FormatOutput_WithSpaces) {
    countOccurrences("hi hi", charCount);
    int count = buildUniqueChars("hi hi", uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "h2 i2  1 ");
}

// --- Integration: end-to-end pipeline ---

TEST_F(OccurrenceTest, EndToEnd_FullPipeline) {
    const char* input = "abracadabra";
    countOccurrences(input, charCount);
    int count = buildUniqueChars(input, uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "a5 b2 r2 c1 d1 ");
}

TEST_F(OccurrenceTest, EndToEnd_NumericString) {
    const char* input = "1122334455";
    countOccurrences(input, charCount);
    int count = buildUniqueChars(input, uniqueChars);
    std::string output = formatOccurrenceOutput(uniqueChars, count, charCount);
    EXPECT_EQ(output, "12 22 32 42 52 ");
}
