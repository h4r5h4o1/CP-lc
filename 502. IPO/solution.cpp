class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<int>  pq;
        vector<pair<int, int>> v(profits.size());
        for(int i = 0; i < profits.size(); i++){
            v[i].first = capital[i];
            v[i].second = profits[i];
        }
        sort(v.begin(), v.end());
        int j = 0;
        while(j < v.size() && k > 0){
            if(v[j].first <= w) pq.push(v[j++].second);
            else{
                if(!pq.empty()){
                w+=pq.top();
                k--;
                pq.pop();
                }
                else{
                break;
            }
            }
        }
        while(k > 0){
            if(!pq.empty()){
            w+=pq.top();
            k--;
            pq.pop();
            }
            else{
                break;
            }
        }
        return w;
    }
};