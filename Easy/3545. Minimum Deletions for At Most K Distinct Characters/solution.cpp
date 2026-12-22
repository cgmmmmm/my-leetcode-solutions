class Solution {
public:
    int minDeletion(string& s, int k) 
    {
        int f[26] = {0};
        int x = 0;
        for (char c : s)
        {
            int i = c-'a';
            if (f[i] == 0) x++;
            f[i]++;
        }
        if (x<=k) return 0;
        
        std::sort(f, f+26);
        
        int res = 0;
        for (int i=26-x; i<26 && x>k; ++i)
        {
            res += f[i];
            x--;
        }
       
        return res;
    }
};