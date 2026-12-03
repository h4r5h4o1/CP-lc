class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        vector<int> n1(10, 0);
        vector<int> n2(10, 0);
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        for(int i = 0; i < nums1.size(); i++){
            n1[nums1[i]]++;
        }
        for(int i = 0; i < nums2.size(); i++){
            n2[nums2[i]]++;
        }
        for(int i = 1; i <= 9; i++){
            if(n1[i] == n2[i] && n2[i] == 1) return i;
        }
        return min(nums2[0]*10 + nums1[0], nums1[0]*10 + nums2[0]);
    }
};