class Solution {
public:
    string reverseOnlyLetters(string s) {
        int n = s.size();
        int i = 0, j = n - 1;
        map<char, char> mp;
        for(int i = 65; i <= 90; i++)
        {
            mp[char(i)] = (char)(i);
        }

        for(int i = 97; i <= 122; i++)
        {
            mp[char(i)] = (char)(i);
        }
        while(i < j)
        {
            if((mp.find(s[i]) != mp.end()) and mp.find(s[j]) != mp.end())
            {
                swap(s[i], s[j]);
                i++; j--;
            }
            else
            {
                if((mp.find(s[i]) != mp.end()))
                {
                    j--;
                }
                else
                {
                    i++;
                }
            }
        }

        return s;
    }
};