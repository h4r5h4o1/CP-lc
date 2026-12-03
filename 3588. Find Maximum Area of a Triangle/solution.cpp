class Solution {
public:
    long long maxArea(vector<vector<int>>& coords) {
        unordered_map<int, vector<int>> mx;
        unordered_map<int, vector<int>> my;
        vector<int> x;
        vector<int> y;
        for(int i = 0; i < coords.size(); i++){
            x.push_back(coords[i][0]);
            y.push_back(coords[i][1]);
            mx[coords[i][0]].push_back(coords[i][1]);
            my[coords[i][1]].push_back(coords[i][0]);
        }
        sort(x.begin(), x.end());
        sort(y.begin(), y.end());
        long long ans = -1;

for(auto &it : mx){
    auto &v = it.second;

    if(v.size() < 2) continue;

    int mnY = *min_element(v.begin(), v.end());
    int mxY = *max_element(v.begin(), v.end());

    long long h = mxY - mnY;

    long long w = max(
        abs(it.first - x.front()),
        abs(it.first - x.back())
    );

    ans = max(ans, h * w);
}

for(auto &it : my){
    auto &v = it.second;

    if(v.size() < 2) continue;

    int mnX = *min_element(v.begin(), v.end());
    int mxX = *max_element(v.begin(), v.end());

    long long w = mxX - mnX;

    long long h = max(
        abs(it.first - y.front()),
        abs(it.first - y.back())
    );

    ans = max(ans, w * h);
}
return ans == 0 ? -1 : ans;
    }
};