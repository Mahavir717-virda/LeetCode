class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 0; i < s.size(); i+=2) {
            char c = s[i];
            int shift = (s[i + 1] - '0');

            s[i + 1] = (((c - 'a') + shift) + 'a');
        }

        return s;
    }
};