class Solution {
public:
    vector<int> NSE(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, n);
        stack<int>st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();
            if (!st.empty())
                ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> NGE(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        vector<int> ans(n, n);
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i])
                st.pop();
            if (!st.empty())
                ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> PSE(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        vector<int> ans(n, -1);
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] > nums[i])
                st.pop();
            if (!st.empty())
                ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> PGE(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        vector<int> ans(n, -1);
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i])
                st.pop();
            if (!st.empty())
                ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        long long maxi = 0;
        vector<int> a = NGE(nums);
        vector<int> b = PGE(nums);
        for(int i = 0; i < n; i++){
            long long temp  = 1LL * nums[i] * (a[i] - i) * (i - b[i]);
            maxi += temp;
        }
        a = NSE(nums);
        b = PSE(nums);
        long long mini = 0;
        for(int i = 0; i < n; i++){
            long long temp = 1LL *  nums[i] * (a[i] - i) * (i - b[i]);
            mini += temp;
        }
        ans = maxi - mini;
        return ans;
    }
};