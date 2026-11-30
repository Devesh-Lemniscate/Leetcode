/*
 * Problem 1357: Apply Discount Every n Orders (POTD)
 * Language: C++
 */
class Cashier {
unordered_map<int, int> price;
int n, discount;
int customer;
public:
    Cashier(int N, int dis, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++)
            price[products[i]] = prices[i];

        n = N;
        discount = dis;
        customer = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        bool eligible = false;
        if(customer == n){
            eligible = true;
            customer = 0;
        }
        double total = 0.0;
        for(int i = 0; i < product.size(); i++){
            total += price[product[i]] * amount[i] * 1.0;
        }
        if(eligible) return total * (100 - discount) / 100.0;
        else return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */