class Solution {
public:
    int candyDistribution(int x, int y) {
        int time = 0;
        y++;
        while(y > 0){
            int c = 12;
            if(x >= 4){
                c -= 4;
                x -= 4;
            }
            else{
                c -= x;
                x = 0;
            }
            if(y >= 8){
                if(c >= y)return time;
                y -= c;
                c = 0;
            }
            else{
                if(c >= y)return time;
                y -= c;
                c = 0;
            }
            time += 5;
        }
        return 0;
    }
};