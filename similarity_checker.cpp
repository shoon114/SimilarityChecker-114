#include <string>

using std::string;

class SimilarityChecker {
public:
	static const int MAX_SCORE = 60;

	int checkLength(const string& a, const string& b) {
		if (a.length() == b.length()) return MAX_SCORE;

		int aLength = a.length();
		int bLength = b.length();
		int minLength, gap;
		if (aLength > bLength) {
			minLength = bLength;
			gap = aLength - bLength;
		}
		else {
			minLength = aLength;
			gap = bLength - aLength;
		}

		return calcLengthScore(gap, minLength);
	}

	int calcLengthScore(const int& gap, const int& minLength)
	{
		int score = MAX_SCORE - (gap * MAX_SCORE / minLength);
		return score;
	}
};