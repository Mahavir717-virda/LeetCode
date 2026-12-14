class Solution {
public:
    bool isSubsequence(string s, string t) {

        if (s.size() > t.size())
            return false;

        if (t.find(s) != string::npos)
            return true;

        int i = 0, j = 0;
        int n = s.size(), m = t.size();
        while (i < n and j < m) {
            if (s[i] == t[j]) { // if the characters matched then both pointers
                                // will move
                i++;
                j++;
            } else {
                j++; //  if the characters didn`t match we will serch further in
                     //  the string t
            }
        }

        if (i == n)
            return true;

        return false;
    }
};