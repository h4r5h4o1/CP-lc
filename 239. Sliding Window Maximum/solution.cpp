class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        multiset<int> ms;
        for(int i = 0; i < k; i++){
            ms.insert(arr[i]);
        }
        ans.push_back(*ms.rbegin());
        for(int i = k; i < n; i++){
            int val_to_remove = arr[i-k];
    
    // Find the iterator to the first occurrence
    auto it = ms.find(val_to_remove);
    
    if (it != ms.end()) {
        ms.erase(it); // Erases exactly one occurrence
    }
    ms.insert(arr[i]);
    ans.push_back(*ms.rbegin());
        }
        return ans;
    }
};