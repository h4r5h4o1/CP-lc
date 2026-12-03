class Solution {
public:
    int calPoints(vector<string>& o) {
        vector<int> a;
        for(int i = 0 ; i < o.size() ; i++){
            if(o[i] == "+"){
                a.push_back(a[a.size()-1]+a[a.size()-2]);
            }
            else if(o[i] == "D"){
                a.push_back(2*a[a.size()-1]);
            }
            else if(o[i] == "C"){
                a.pop_back();
            }
            else{
                a.push_back(stoi(o[i]));
            }
        }
        int sum = 0;
        for(int i = 0 ; i < a.size() ; i++){
            sum = sum+a[i];
        }
        return sum;
    }
};