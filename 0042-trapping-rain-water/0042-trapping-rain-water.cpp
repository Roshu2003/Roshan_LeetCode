class Solution {
public:
    int trap(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,-1),right(n,-1);
        stack<int> st;
        left[0] = nums[0];
        for(int i = 1; i < n; i++){
            left[i] = max(nums[i],left[i - 1]);
        }
        right[n - 1] = nums[n - 1];
        while(!st.empty())st.pop();
        for(int i = n - 2; i >= 0; i--){
            right[i] = max(nums[i],right[i + 1]);
        }
        // for(auto it : left)cout<<it<<" ";
        // cout<<endl;
        // for(auto it : right)cout<<it<<" ";
        int ans = 0;
        for(int i = 1; i < n - 1; i++){
            // if(left[i] == -1 || right[i] == INT_MAX)continue;
            ans += max(0,min(left[i],right[i]) - nums[i]);
        }
        return ans;
    }
};