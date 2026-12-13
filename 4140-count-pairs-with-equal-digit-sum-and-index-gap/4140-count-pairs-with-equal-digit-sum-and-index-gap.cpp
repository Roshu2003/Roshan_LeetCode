class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        map<int, vector<int>> mp;
        long long ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            int sum = 0;
            int x = nums[i];

            while(x > 0) {
                sum += x % 10;
                x /= 10;
            }

            auto &v = mp[sum];

            int cnt = upper_bound(v.begin(), v.end(), i - d) - v.begin();

            ans += cnt;
            v.push_back(i);
        }

        return ans;
    }
};