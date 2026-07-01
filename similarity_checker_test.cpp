#include <string>

#include "gmock/gmock.h"
#include "similarity_checker.cpp"

using std::string;
using namespace testing;

class SimilarityFixture : public Test {
public:
	SimilarityChecker checker;

	void getLengthScore(const string& a, const string& b, int expect) {
		int actual = checker.checkLength(a, b);

		EXPECT_EQ(expect, actual);
	}
};

TEST_F(SimilarityFixture, testLengthMaxScore) {
	getLengthScore("ASD", "DSA", 60);
}

TEST_F(SimilarityFixture, testLengthZeroScore) {
	getLengthScore("A", "BB", 0);
}

TEST_F(SimilarityFixture, testPartialScore1) {
	getLengthScore("AAABB", "BAA", 20);
}

TEST_F(SimilarityFixture, testPartialScore2) {
	getLengthScore("AA", "AAE", 30);
}