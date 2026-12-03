class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        for(int i = num.size()-1; i >= 1; i--){
            if(num[i] + k%10 >9){
                num[i-1]++;
                num[i]+=-10;
            }
            num[i]+=k%10;
            k/=10;
        }
        num[0]+=k;
        if(num[0] > 9){
            while(num[0] > 9){
                num.insert(num.begin(),num[0]/10);
            num[1]%=10;
            }
        }
        return num;
    }
};