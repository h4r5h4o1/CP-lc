class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i = 0 ; i < nums1.size() ; i++ ){
            for(int j = 0 ; j < nums2.size() ; j++ ){
                if(nums1[i] == nums2[j]){
                    int check = 1;
                    for(int k = 0 ; k < ans.size() ; k++){
                        if(nums1[i] == ans[k]){
                            check = 0;
                            break;
                        }
                    }
                    if(check){
                        ans.push_back(nums1[i]);
                    }
                }
            }
        }
        return ans;
    }
};