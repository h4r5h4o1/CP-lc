class Solution {
public:
    vector<int> answerQueries(vector<int>& n, vector<int>& q) {
        sort(n.begin(), n.end());
        vector<int> a;
        for(int i = 0; i < q.size() ; i++){
            int j = 0;
            while(j < n.size() && q[i] >= 0 ){
                q[i]-=n[j];
                j++;
            }
            if(q[i] < 0)a.push_back(j-1);
            else a.push_back(j);
        }
        return a;
    }
};