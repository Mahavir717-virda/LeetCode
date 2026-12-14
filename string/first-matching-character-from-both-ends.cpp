class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;
        int idx = INT_MAX;
        while (i <= n / 2) {
            if (s[i] == s[n - i - 1]) {
                if (i < idx) {
                    idx = i;
                } else if (n - i - 1 < idx) {
                    idx = n - i - 1;
                }
                i++;

            } else {
                i++;
            }
        }

        return idx == INT_MAX ? -1 : idx;
    }
};