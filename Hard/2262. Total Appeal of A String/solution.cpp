using ll = long long;

class Solution {
public:
    ll appealSum(std::string& s) 
    {
        int n = s.size();
        
        ll res = 0;
        int last_pos[26];
        std::fill(std::begin(last_pos), std::end(last_pos), -1);
        
        for (size_t i=0; i<n; ++i)
        {
            size_t it = s[i] - 'a';
            res += (i - last_pos[it]) * (n - i);
            last_pos[it] = i;
        };

        return res;
    }
};