class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = INT_MIN;
        int SecondLargest = INT_MIN;

        for(int i = 0; i < n; i++)
        {
            if(s[i] >= 'a' and s[i] <= 'z')
                continue;
            else {
                int num = s[i] - '0';
                if(num > largest)
                {
                    SecondLargest = largest;
                    largest = num;
                }
                else if(num > SecondLargest and num != largest)
                {
                    SecondLargest = num;
                }
            }
        }

        if(SecondLargest == largest || SecondLargest == INT_MIN)
            return -1;
        
        return SecondLargest;
    }
};