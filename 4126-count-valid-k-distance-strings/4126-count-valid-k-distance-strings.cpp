class Solution {
public:
    int find(int a, int b, int mod){
        long long ans = 1;
        while(b){
            if(b % 2 == 1){
                ans = (ans * 1LL * a) % mod;
            }
            a = (a* 1LL * a) % mod;
            b >>= 1;
        }
        return ans % mod;
    }
    int countValidStrings(int n, int k) {
        int mod = 1e9 + 7;
        long long ans = (find(26,k,mod)* 1LL * find(25,n - k,mod)) % mod;
        return ans;
    }
};