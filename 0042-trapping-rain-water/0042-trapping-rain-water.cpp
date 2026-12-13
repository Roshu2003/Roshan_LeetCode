class Solution {
public:
    int trap(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n - 1;
        int ans = 0;
        int a = 0,b = 0;
        while(l < r){
            if(nums[l] <= nums[r]){
                if(a > nums[l]){
                    ans += a - nums[l];
                }else a = nums[l];
                l++;
            }
            else{
                if(b > nums[r]){
                    ans += b - nums[r];
                }
                else b = nums[r];
                r--;
            }
        }
        return ans;
    }
};