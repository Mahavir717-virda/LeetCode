class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        int n = hamsters.size();
        int i = 0;
        while (i < n) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n &&
                    hamsters[i + 1] ==
                        '.') //   if we have empty on  i + 1 put the food
                             //   greedily which will help the next hamsters if
                             //   there are and jump to i + 3 index
                {
                    cnt++;
                    i += 3;
                } else if (i - 1 >= 0 &&
                           hamsters[i - 1] ==
                               '.') { //  if on i + 1 there is hamster then we
                                      //  have to put food on the index i - 1
                                      //  and then we will move to next index
                    cnt++;
                    i += 1;
                } else { //  in both side we have hamsters then the current
                         //  hamster will not get food  so we will return -1
                    return -1;
                }
            } else {  // if we get an empty then we will don`t do anything 
                i++;
            }
        }
        
        return cnt;
    }
};