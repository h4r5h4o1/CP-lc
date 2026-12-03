class Solution {
public:
    int findPeakElement(vector<int>& v) {
        return max_element(v.begin(), v.end()) - v.begin();
    }
};