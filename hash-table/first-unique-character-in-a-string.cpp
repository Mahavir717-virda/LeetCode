class Solution {
public:
    int firstUniqChar(string s) {
        map<char, pair<int, int>> mp;
        for (int i = 0; i < s.size(); i++) {
            auto& entry = mp[s[i]];

            entry.first++;    // Update count
            entry.second = i; // Update index (stores the most recent index)
        }

        int idx = 100001;
        bool found = false;
        for (auto it : mp) {
            //   got unique element and check it`s index
            if (it.second.first == 1 and it.second.second < idx) {
                idx = it.second.second;
                found = true;
            }
        }

        if(!found)
            return -1;

        return idx;
    }
};