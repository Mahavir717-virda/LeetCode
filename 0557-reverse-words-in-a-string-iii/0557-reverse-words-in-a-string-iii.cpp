class Solution {
public:
    string reverseWords(string s) {
        vector<string> arr;
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ') {
                arr.push_back(ans);
                ans = "";
                continue;
            }
            ans += s[i];
        }
        arr.push_back(ans);

        ans = "";
        int cnt = 0;
        for (auto it : arr) {
            if (cnt == 0) {
                reverse(it.begin(), it.end());
                ans += it;
                cnt = 1;
            } else {
                reverse(it.begin(), it.end());
                ans += " ";
                ans += it;
            }
        }

        return ans;
    }
};