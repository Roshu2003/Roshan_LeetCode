class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(auto it:s){
            mp[it]++;
        }
        vector<int> ans;
        for(auto i:mp)ans.push_back(i.second);
        sort(ans.rbegin(),ans.rend());
        int cnt = 0 ;
        while(ans.size() >  k){
            cnt += ans.back();
            ans.pop_back();
        }
        return cnt;
    }
};