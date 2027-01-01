// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        //  We can Binary Search Because we know that the Bad Version Will always be on the right side as far as possible.
        int left = 1, right = n;
        int ans = -1;
        while(left <= right)
        {
            int mid = ((right - left) / 2) + left;
            if(isBadVersion(mid))  // If we found the badVersion between the left and right boundries then we will return the mid
            {
                ans = mid;
                right = mid - 1;
            }
            else  //  If not then we will squeeze the boundry from the left side cause the bad version never be on the left side based on the condition
            {
                left = mid + 1;
            }
        }
        return ans;
    }
};