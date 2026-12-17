class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        ranges::sort(nums1);
        ranges::sort(nums2);

        int i = 0, j = 0;
        int n = nums1.size(),m = nums2.size();

        int common = -1;
        while(i < n and j < m)
        {
            if(nums1[i] != nums2[j])
            {
                if(nums1[i] < nums2[j])
                    i++;
                else
                    j++;
            } 
            else
            {
                common = nums1[i];
                break;
            }
        }

        return common;

    }
};