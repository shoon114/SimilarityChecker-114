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
		int score = MAX_SCORE - (gap * MAX_SCORE / minLength);
		return score;
	}
};