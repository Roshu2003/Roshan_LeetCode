class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int ind = -1;
        sort(nums.begin(),nums.end());
        long long sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            if(sum == k){
                ind = i;
                break;
            }
        }
        if(ind == -1)return nums;
        if(nums[0] == nums.back() || ind == nums.size() - 1)return {};
        if(nums[ind] != nums.back()){swap(nums[ind],nums.back());return nums;}
        swap(nums[0],nums.back());
        return nums;

    }
};