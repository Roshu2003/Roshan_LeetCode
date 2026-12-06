class Solution {
public:
    long long maximumSumOfHeights(vector<int>& nums ) {
        int n = nums.size();
        vector<int>left(n),right(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(st.empty())left[i] = -1;
            else left[i] = st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(st.empty())right[i] = n;
            else right[i] = st.top();
            st.push(i);
        }
        vector<long long> lSum(n,0),rSum(n,0);
        for(int i = 0; i < n; i++){
            lSum[i] = 1LL* nums[i] * (i - left[i]) + (left[i] == -1?0:lSum[left[i]]);
        }
        for(int i = n - 1; i >= 0; i--){
            rSum[i] = 1LL* nums[i] * (right[i] - i) + (right[i] == n?0 : rSum[right[i]]);
        }
        long long ans = 0;
        for(int i = 0; i  < n; i++){
            ans = max(ans,lSum[i] + rSum[i] - nums[i]);
        }
        return ans;
    }
};