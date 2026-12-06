class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> v = nums;
        int n = v.size();
        while(k--){
            for(int i = 0; i < n; i++){
                if(i > 0 && nums[i] > nums[i - 1])v[i]++;
                if(i < n - 1 && nums[i] <= nums[i + 1])v[i]--;
            }
            nums = v;
        }
        return nums;
    }
};