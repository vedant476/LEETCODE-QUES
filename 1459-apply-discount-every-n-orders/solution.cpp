class Cashier {
private:
    int n, discount, count = 0;
    int PM[201] = {0};

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) 
        : n(n),discount(discount){
        for( int i =0 ;i<products.size();++i){
            PM[products[i]] = prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++count;
        double total = 0.0;
        for(int i = 0 ; i<product.size();++i){
            total += PM[product[i]]* amount[i];
            }
        if(count % n == 0){
            total *= (100.0 - discount)/100.0;
        }
        return total;
    }
};
