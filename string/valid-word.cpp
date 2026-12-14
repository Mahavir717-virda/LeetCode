class Solution {
public:
    bool isValid(string word) {
        if (word.size() < 3)
            return false;

        int other = 0;
        for (int i = 0; i < word.size(); i++) {
            char ch = word[i];
            if (ch == '@' || ch == '#' || ch == '$') {
                other++;
            }
        }

        if (other == 0) {
            int vowel = 0, consonant = 0, digit = 0, letter = 0;
            bool ans = false;
            for (int i = 0; i < word.size(); i++) {
                char ch = word[i];
                if (letter == 0) {
                    if ((ch >= 'a' and ch <= 'z') ||
                        (ch >= 'A' and ch <= 'Z')) { //   letter
                        letter = 1;
                    }
                }

                if (vowel == 0) {
                    if ((ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' ||ch == 'u') ||
                        (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' ||ch == 'U')) {
                        vowel = 1;
                    }
                }

                if (consonant == 0) {
                    if (!(ch >= '0' and ch <= '9') and (ch != 'a' and ch != 'e' and ch != 'i' and ch != 'o' and ch != 'u' and // consonant
                         ch != 'A' and ch != 'E' and ch != 'I' and ch != 'O' and ch != 'U')) {
                        consonant = 1;
                    }
                }
            }

            if ((vowel and consonant and letter))
                return true;
        }

        return false;
    }
};