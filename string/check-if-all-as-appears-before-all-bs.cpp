class Solution {
public:
    bool checkString(string s) {
        int a_idx = -1, b_idx = -1;
        for(int i = 0;i < s.size(); i++)
        {
            if(s[i] == 'a')
            {
                a_idx = i;
            }
        }

        for(int i = 0;i < s.size(); i++)
        {
            if(s[i] == 'b')
            {
                b_idx = i;
                break;
            }
        }
        //   if either of is in string then it is true
        if(a_idx == -1 || b_idx == -1)
        {
            return true;
        }

        //   if a`s last occurance is after b`s first occurance than it is false
        if(a_idx > b_idx)
            return false;
        
        //  other wise it is true
        return true;
    }
};