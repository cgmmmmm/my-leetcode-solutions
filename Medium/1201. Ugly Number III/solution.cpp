using ll = long long;

class Solution {
public:
    static constexpr ll LIMIT = 2000000000LL;

    ll custom_lcm(ll n1, ll n2, ll lim)
    {
        if (n1 > lim || n2 > lim) return lim + 1;
        ll g = std::gcd(n1, n2);
        if (n1 / g > lim / n2) return lim + 1;
        return (n1 / g) * n2;
    }

    ll count_valid(int a, int b, int c, int mid)
    {
        ll lcm_AB = custom_lcm(a, b, mid);
        ll lcm_AC = custom_lcm(a, c, mid);
        ll lcm_BC = custom_lcm(b, c, mid);
        ll lcm_ABC = custom_lcm(lcm_AB, c, mid);

        return (mid / a) + (mid / b) + (mid / c) - (mid / lcm_AB) - (mid / lcm_AC) - (mid / lcm_BC) + (mid / lcm_ABC);
    }

    int nthUglyNumber(int n, int a, int b, int c) 
    {
        ll l = std::min({a,b,c});
        if (n == 1) return l;
        ll r = LIMIT;
        ll res = r;

        while (l <= r)
        {
            ll mid = l + (r - l) / 2;
            if (count_valid(a, b, c, mid) >= n)
            {
                res = mid;
                r = mid-1;
            }
            else
            {
                l = mid+1;
            }
        }

        return res;
    }
};

/**

*/