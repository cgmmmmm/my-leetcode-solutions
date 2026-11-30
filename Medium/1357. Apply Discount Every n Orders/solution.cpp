/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */

class Cashier {
private:
    int customer_cnt;
    int catalog[201]{};
    int n;
    double discount_percentage;

public:
    Cashier(int n, int discount, const vector<int>& products, 
            const vector<int>& prices) 
            : n(n), discount_percentage((100 - discount) / 100.0)
    {
        customer_cnt = 0;
        for (int i=0; i<products.size(); ++i)
        {
            catalog[products[i]] = prices[i];
        }
    }
    
    double getBill(const vector<int>& product, 
                    const vector<int>& amount) 
    {
        double bill = 0.0;
        for (int j=0; j<product.size(); ++j)
        {
            bill += (catalog[product[j]] * amount[j]);
        }

        if (++customer_cnt == n)
        {
            customer_cnt = 0;
            bill = (bill * discount_percentage);
        }

        return bill;
    }
};

/**

e.g1:
[[3,50,[1,2,3,4,5,6,7],[100,200,300,400,300,200,100]]

Cashier:
n = every nth customer that gets a discount
discount = the discount percentage that every nth customer receives
products[i] = productID
prices[i] = price of product[i]

Cashier.getBill():
product[j] = productID
amount[j] = number of product[j] purchased

*/