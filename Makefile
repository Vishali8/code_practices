CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -I.
GTEST_FLAGS = -lgtest -lgtest_main -pthread

.PHONY: all test clean

all: test

test: test_occurrence_utils test_string_multiply
	@echo "--- Running occurrence_utils tests ---"
	./test_occurrence_utils
	@echo ""
	@echo "--- Running string_multiply tests ---"
	./test_string_multiply

test_occurrence_utils: test_occurrence_utils.cpp occurrence_utils.h
	$(CXX) $(CXXFLAGS) -o $@ $< $(GTEST_FLAGS)

test_string_multiply: test_string_multiply.cpp string_multiply.h
	$(CXX) $(CXXFLAGS) -o $@ $< $(GTEST_FLAGS)

clean:
	rm -f test_occurrence_utils test_string_multiply
