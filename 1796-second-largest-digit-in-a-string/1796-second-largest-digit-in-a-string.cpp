class Solution {
public:
    int secondHighest(string s) {
        int a = -1,b = -1;
        for(auto it : s){
            if(it >= '0' && it <= '9'){
                int n = it - '0';
                if(n > a){
                    b = a;
                    a = n;
                }
                else if(n > b && n != a){
                    b = n;
                }
            }
        }
        return b;
    }
};