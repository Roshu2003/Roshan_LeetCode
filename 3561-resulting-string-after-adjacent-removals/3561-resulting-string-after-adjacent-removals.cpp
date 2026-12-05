class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(auto it : s){
            if(!ans.empty() && ((ans.back() == 'z' && it == 'a') || (ans.back() == 'a' && it == 'z') || abs(ans.back() - it) == 1)){
                ans.pop_back();
                continue;
            }
            ans.push_back(it);
        }
        return ans;
    }
};