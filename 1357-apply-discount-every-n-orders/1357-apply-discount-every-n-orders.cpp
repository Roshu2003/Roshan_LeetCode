class Cashier {
public:
    int cnt;
    int size;
    // vector<int> p;
    // vector<int>priz;
    map<int,int>mp;
    int d;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        size = n;
        cnt = 0;
        d = discount;
        for(int i = 0; i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans = 0.0;
        int n = product.size();
        for(int i = 0; i < n;i++){
            ans += amount[i] * (mp[product[i]]);
        }
        if(cnt % size == 0){
            ans = ans * (100 - d)/100.0;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */