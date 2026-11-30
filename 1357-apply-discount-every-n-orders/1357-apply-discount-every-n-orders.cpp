class Cashier {
public:
    unordered_map<int,int>mp;
    int no=0,c=0;
    double dis=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++)
            mp[products[i]]=prices[i];
        no=n;
        dis=discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c++;
        double sum=0;
        for(int i=0;i<amount.size();i++){
            sum=sum+amount[i]*mp[product[i]];
        }
        if(no==c){
            c=0;
            sum=sum*((100-dis)/100);
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */