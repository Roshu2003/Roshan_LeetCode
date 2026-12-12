class Solution {
public:
    int buttonWithLongestTime(vector<vector<int>>& nums) {
        int ans = -1;
        int mx = 0;
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                ans=  nums[i][0];
                mx =  nums[i][1];
            }
            else{
                if(nums[i][1] - nums[i - 1][1] > mx){
                    mx = nums[i][1] - nums[i - 1][1];
                    ans = nums[i][0];
                }
                else if(nums[i][1] - nums[i - 1][1] == mx){
                    ans = min(ans,nums[i][0]);
                }
            }
        }
        return ans;
    }
};