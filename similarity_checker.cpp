#include <string>

using std::string;

class SimilarityChecker {
public:
	int checkLength(const string& a, const string& b) {
		if (a.length() == b.length()) return 60;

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

		int score = 60  - (gap * 60 / minLength);
		return score;
	}
};