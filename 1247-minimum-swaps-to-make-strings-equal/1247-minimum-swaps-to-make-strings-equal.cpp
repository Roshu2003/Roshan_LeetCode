class Solution {
public:
    int minimumSwap(string s1, string s2) {
        int n = s1.size();
        int a = 0;
        int b = 0;
        for(auto i = 0; i < n; i++){
            if(s1[i] != s2[i]){
                if(s1[i] == 'x')a++;
                else b++;
            }
        }
        if((a + b) % 2 == 1)return -1;
        return a / 2 + b / 2 + (a % 2)*2;
    }
};