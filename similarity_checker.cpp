#include <string>

using std::string;

class SimilarityChecker {
public:
	static const int MAX_SCORE = 60;

	int checkLength(const string& leftWord, const string& rightWord) {
		if (leftWord.length() == rightWord.length()) return MAX_SCORE;

		int leftWordLength = leftWord.length();
		int rightWordLength = rightWord.length();
		int minLength, gap;
		if (leftWordLength > rightWordLength) {
			minLength = rightWordLength;
			gap = leftWordLength - rightWordLength;
		}
		else {
			minLength = leftWordLength;
			gap = rightWordLength - leftWordLength;
		}

		return calcLengthScore(gap, minLength);
	}

	int calcLengthScore(const int& gap, const int& minLength)
	{
		const double maxScore = static_cast<double>(MAX_SCORE);
		double score = static_cast<double>(gap) * maxScore;
		score /= static_cast<double>(minLength);
		return static_cast<int>(maxScore - score);
	}
};