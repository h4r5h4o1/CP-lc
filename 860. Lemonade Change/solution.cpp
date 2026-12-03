class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> n = {0 , 0 , 0};
        for(int i = 0 ; i < bills.size() ; i++){
            if(bills[i] == 5){
                n[0]++;
            }
            else if(bills[i] == 10){
                if(n[0] == 0) return false;
                else{
                    n[0]--;
                    n[1]++;
                }

            }
            else{
                if(n[0] == 0) return false;
                else if(n[1] == 0){
                    if(n[0]<3) return false;
                    n[0] = n[0]-3;
                }
                else{
                    n[0]--;
                    n[1]--;
                    n[2]++;
                }
                
            }
        }
        return true;
    }
};