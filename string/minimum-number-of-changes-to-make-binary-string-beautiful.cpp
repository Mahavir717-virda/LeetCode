class Solution {
public:
    int minChanges(string s) {
        int changes = 0;
        int n = s.size(), j = 0;
        char ch;
        for (int i = 0; i < n; i += 2) {
            j = i + 1;
            //   we will check each length of 2 substrings
            ch = s[i];
            //   if both adjacent elements are not equal than we have to change it
            if (s[i] != s[j]) {
                changes++;
            }
        }

        return changes;
    }
};