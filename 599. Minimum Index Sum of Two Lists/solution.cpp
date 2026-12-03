class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
       vector<string> ans;
       int min = 3000;
       for(int i = 0 ; i < list1.size() ; i++){
        for(int j = 0; j < list2.size() ; j++){
            if(list1[i] == list2[j]){
                int diff = i+j;
                if(diff<min){
                    ans.clear();
                    ans.push_back(list1[i]);
                    min = diff;
                }
                else if(diff==min) ans.push_back(list1[i]);
            }
        }
       }
       return ans;
    }
};