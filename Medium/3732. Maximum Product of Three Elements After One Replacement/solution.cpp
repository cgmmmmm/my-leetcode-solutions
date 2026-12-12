using ll = long long;

class Solution {
public:
    ll maxProduct(const std::vector<int>& nums) 
    {
        int a=0, b=0;
        for (int num : nums)
        {
            num = (num < 0) ? num*-1 : num;
            if (num >= a)
            {
                b = a;
                a = num;
            }
            else if (num >= b)
            {
                b = num;
            }
        }

        return 100'000LL * a * b;
    }
};