class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26 , 0);
        for(int i = 0; i < s.size(); i++){
            a[s[i] - 'a']++;
        }
        int check = 0;
        for(int i = 0; i < 26; i++){
            if(a[i] != 0) check++;
        }
        if(check <= k) return 0;
        sort(a.begin() , a.end());
        int in = 0;
        int ans = 0;
        while(a[in] == 0) in++;
        while(check > k){
            ans+=a[in];
            in++;
            check--;
        }
        return ans;
    }
};