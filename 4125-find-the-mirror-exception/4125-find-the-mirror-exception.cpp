class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> st(nums.begin(),nums.end());
        for(auto it : nums){
            string s = to_string(it);
            reverse(s.begin(),s.end());
            int x = stoi(s);
            if(!st.count(x))return it;
        }
        return -1;
    }
};