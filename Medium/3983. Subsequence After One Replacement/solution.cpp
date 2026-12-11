class Solution {
public:
    bool canMakeSubsequence(string& s, string& t) {
        int ns = s.size(), nt = t.size();
        if (ns > nt) return false;

        int l=0, r=0;
        for (int i=0; i<nt; ++i) 
        {
            int match_s1 = r + (s[r] == t[i]);
            r = (match_s1 > l+1) ? match_s1 : l+1;
            if (r == ns) return true;

            if (s[l] == t[i]) l++;
        }

        return false;
    }
};