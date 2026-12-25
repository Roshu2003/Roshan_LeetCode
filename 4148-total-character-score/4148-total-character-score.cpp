class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> mp;
        for(auto it : word)mp[it]++;
        int ans = 0;
        for(int i = 0; i < chars.size(); i++){
            char c = chars[i];
            ans += min(limits[i],mp[c]);
        }
        return ans;
    }
};