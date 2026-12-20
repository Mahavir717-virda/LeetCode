class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        int n = word.size(), m = chars.size();
        map<char, int> mp;
        for(int i = 0;i < m; i++)
        {
            mp[chars[i]] = limits[i];
        }
        for(int i = 0; i < n; i++)
        {
            if(mp.find(word[i]) != mp.end())
            {
                score++;
                mp[word[i]]--;
            }
            if(mp[word[i]] == 0)
                mp.erase(word[i]);
        }
        return score;
    }
};