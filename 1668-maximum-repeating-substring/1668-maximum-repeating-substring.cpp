class Solution {
public:
    int maxRepeating(string s, string t) {
        int ans = 0;
        string temp = t;

        while (s.find(temp) != string::npos) {
            ans++;
            temp += t;
        }

        return ans;
    }
};