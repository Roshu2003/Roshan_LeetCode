class Solution {
public:
    bool judgeSquareSum(int c) {
        for(int i = 0; i <= sqrt(c); i++){
            int x = c - i * i;
            int y = sqrt(x);
            if(y * y == x)return true;
        }
        return false;
    }
};