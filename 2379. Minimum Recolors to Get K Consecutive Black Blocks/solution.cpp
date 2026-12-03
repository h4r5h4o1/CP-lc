class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int w = 0;
        for(int i = 0; i < k; i++){
            if(blocks[i] == 'W') w++;
        }
        int m = w;
        for(int i = k; i < blocks.size(); i++){
            if(blocks[i] == 'W') w++;
            if(blocks[i-k] == 'W') w--;
            m = min(m, w);
        }
        return m;
    }
};