class Solution {
public:
    int candyDistribution(int x, int y) {
        int time = 0;
        y++;
        while(y > 0){
            int adult = min(x,4);
            int child = min(y,8);
            int rem = 12 - adult - child;
            x -= adult;
            y -= child;

            if(x > 0 && rem > 0){
                int give = min(x,rem);
                x -= give;
                rem -= give;
            }
            if(y > 0 && rem > 0){
                int give = min(y,rem);
                y -= give;
                rem -= give;
            }
            if(y == 0)return time;
            time += 5;
        }
        return 0;
    }
};