class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        sort(arr.begin(), arr.end(), [](int a, int b){
            int a1 = a;
            int b1 = b;
            int a2 = 0;
            int b2 = 0;
            while(a1){
                if(a1%2 == 1) a2++;
                a1/=2;
            }
            while(b1){
                if(b1%2 == 1) b2++;
                b1/=2;
            }
            if(b2 == a2) return a < b;
            else return a2 < b2;
        });
        return arr;
    }
};