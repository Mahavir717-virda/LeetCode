class Solution {
public:
    int scoreOfString(string s) {
        int score = 0, n = s.size();
        for(int i = 1;i < n; i++)
        {
            int ch1 = s[i - 1] - 'a';
            int ch2 = s[i] - 'a';
            score += abs(ch1 - ch2);
        }

        return score;
    }
};