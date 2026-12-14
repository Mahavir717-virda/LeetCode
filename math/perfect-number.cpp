class Solution {
public:
    bool checkPerfectNumber(int num) {
        unordered_map<int, int> mp;
        for(int i = 1; i < num; i++)
        {
            if(num % i == 0)
            {
                mp[i]++;
            }
        }

        int sum = 0;
        for(auto it : mp)
        {
           sum += it.first;
        }

        return sum == num;
    }
};