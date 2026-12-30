class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if (x < 70) {
            int level = min(t / fastRate, 70 - x);
            x += level;
            t -= level * fastRate;
        }
        if (x >= 70) {
            int level = min(t / slowRate, 100 - x);
            x += level;
        }
        return x;
    }
};