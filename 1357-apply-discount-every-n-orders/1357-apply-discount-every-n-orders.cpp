class Cashier {
public:
    int n;
    int discount;
    int k;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->k = 0;
        for(int i = 0;i<prices.size();i++){
            mp[products[i]] = prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;
        for(int i = 0;i<product.size();i++){
            ans += amount[i]*mp[product[i]];
        }
        k++;
        ans = (k%n == 0)?ans*(100-discount)/100:ans;
        return ans;   
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */