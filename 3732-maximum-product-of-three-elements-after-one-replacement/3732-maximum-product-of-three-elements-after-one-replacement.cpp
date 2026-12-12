class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0,max2 = 0;
        for(auto it : nums){
            int x = abs(it);
            if(x > max1){
                max2 = max1;
                max1 = x;
            }
            else if(x > max2){
                max2 = x;
            }
        }
        return 1LL * max1 * max2 * 100000LL;
    }
};