class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) 
    {
        std::unordered_map<char, std::unordered_set<char>> mp;
        for (auto& m : mappings)
        {
            mp[m[0]].insert(m[1]);
        }

        int n_s = s.size();
        int n_sub = sub.size();
        int n_m = mappings.size();
        for (int i=0; i<=n_s-n_sub; ++i)
        {
            std::string tmp = s.substr(i, n_sub);
            int index = 0;
            bool possible = true;
            for (int j=0; j<n_sub; ++j)
            {
                char csub = sub[j];
                char ctmp = tmp[j];
                if (csub != ctmp)
                {
                    if (!mp.count(csub) || !mp[csub].count(ctmp))
                    {
                        possible = false;
                    }
                }
                if (!possible) break;
                index++;
            }
            if (index == n_sub) return true;
        }

        return false;
    }
};

// UbnX0546xfJtW1VlHDFUa7lQpgN2gqfsEwn (tmp)
// Ubny05QExfwtW1NlHeFxd7lQr7u2b8Wocwn (sub)
// ttttttttttttttttttttttttttttttttttt