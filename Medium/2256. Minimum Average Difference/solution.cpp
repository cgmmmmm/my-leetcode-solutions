using ll = long long;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        int n = nums.size();
        ll pre = 0;
        ll suf = std::accumulate(nums.begin(), nums.end(), 0LL);
        ll diff = INT_MAX;
        int res = 0;
        for (int i=0; i<n; ++i)
        {
            pre += nums[i];
            suf -= nums[i];
            ll n_p = i+1;
            ll n_s = n-i-1;
            ll d = std::abs(pre / n_p - ((n_s == 0) ? 0 : suf / n_s));
            if (d == 0) return i;
            if (diff > d)
            {
                res = i;
                diff = d;
            }
        }
        return res;
    }
};