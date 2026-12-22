class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (auto ch : s) {
            mp[ch]++;
        }

        int del = 0;
        while (mp.size() > k) {
            int min_freq = INT_MAX;
            int key = -1;
            for (auto it : mp) {
                if (min_freq > it.second) {
                    min_freq = it.second;
                    key = it.first;
                }
            }
            mp.erase(key);
            del += min_freq;
        }
        return del;
    }
};