#include <string>

#include "gmock/gmock.h"
#include "similarity_checker.cpp"

using std::string;
using namespace testing;

TEST(TestSimilarityChecker, testLengthMaxScore) {
	SimilarityChecker checker;
	string a = "ASD";
	string b = "DSA";
	int expect = 60;
	int actual = checker.checkLength(a, b);

	EXPECT_EQ(expect, actual);
}

TEST(TestSimilarityChecker, testLengthZeroScore) {
	SimilarityChecker checker;
	string a = "A";
	string b = "BB";
	int expect = 0;
	int actual = checker.checkLength(a, b);

	EXPECT_EQ(expect, actual);
}

TEST(TestSimilarityChecker, testPartialScore1) {
	SimilarityChecker checker;
	string a = "AAABB";
	string b = "BAA";
	int expect = 20;
	int actual = checker.checkLength(a, b);

	EXPECT_EQ(expect, actual);
}