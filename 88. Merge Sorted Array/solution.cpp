class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        vector<int> nums;
        int i = 0, j = 0;

        // Correct merging
        while(i < m && j < n){
            if(nums1[i] <= nums2[j])
                nums.push_back(nums1[i++]);
            else
                nums.push_back(nums2[j++]);
        }

        // Append remaining nums1
        while(i < m)
            nums.push_back(nums1[i++]);

        // Append remaining nums2
        while(j < n)
            nums.push_back(nums2[j++]);

        // Copy back to nums1
        for(int k = 0; k < m+n; k++)
            nums1[k] = nums[k];
    }
};
