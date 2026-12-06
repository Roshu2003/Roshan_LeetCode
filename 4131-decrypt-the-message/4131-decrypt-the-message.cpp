class Solution {
public:
    char getChar(char c, int x) { return 'a' + (c - 'a' - x + 26) % 26; }
    string find(string s) {
        string t = "";
        int x = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '#') {
                x = stoi(s.substr(i + 1));
                break;
            } else
                t += s[i];
        }
        string ans = "";
        x %= 26;
        for (auto it : t) {
            ans += getChar(it,x);
        }
        return ans;
    }
    string decryptMessage(string s) {
        string ans = "";
        string t = "";
        for (auto it : s) {
            if (it == ' ') {
                ans += find(t);
                ans += ' ';
                t = ""; 
            } else {
                t += it;
            }
        }
        if(!t.empty()) {
            ans += find(t);
        }
        return ans;
    }
};