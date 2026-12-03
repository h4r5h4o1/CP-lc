class Solution {
public:
    bool judgeCircle(string moves) {
        int x = 0;
        int y = 0;
        for(int i = 0 ; i < moves.size() ; i++){
            switch(moves[i]){
                case 'U':
                    x++;
                    break;
                case 'L':
                    y++;
                    break;
                case 'R':
                    y--;
                    break;
                case 'D':
                    x--;
                    break;
            }
        }
        if(x == 0 && y == 0) return true;
        return false;
    }
};