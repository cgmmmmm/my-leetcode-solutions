using ll = long long;

class Solution {
public:
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) 
    {
        int n = nums.size();
        std::vector<ll> N(n+1, 0), C(n+1, 0);
        for (int i=0; i<n; ++i)
        {
            N[i+1] = (nums[i] + N[i]);
            C[i+1] = (cost[i] + C[i]);
        }
        
        auto F = [&](int l, int r) -> ll 
        {
            return N[r] * (C[r] - C[l]) + 1LL * k * (C[n] - C[l]);
        };

        vector<long long> dp(n+1, LLONG_MAX);
        dp[0] = 0;
        
        for (int r=1; r<=n; ++r) 
        {
            for (int l=0; l<r; ++l) 
            {
                dp[r] = min(dp[r], dp[l] + F(l, r));
            }
        }

        return dp[n];
    }
};