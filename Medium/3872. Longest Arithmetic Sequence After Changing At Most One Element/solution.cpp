struct Chain {
    int l;
    int r;
    int diff;
    int length() const { return r-l+1; }
};

class Solution {
public:
    int longestArithmetic(vector<int>& nums) 
    {
        int n = nums.size();
        if (n <= 2) return n;

        std::vector<Chain> links;
        int l = 0;
        while (l < n-1)
        {
            int r = l;
            int diff = (nums[r+1]-nums[r]);
            while (r+1<n && nums[r+1]-nums[r] == diff)
            {
                r++;
            }
            links.push_back({l, r, diff});
            l=r;
        }

        int res = 2;
        int m = links.size();
        for (int i=0; i<m; ++i)
        {
            auto& [li, ri, di] = links[i];
            int len = links[i].length();
            res = std::max(len, res);

            if (ri + 1 < n)
            {
                res = std::max(len+1, res);
                if (ri+2<n && nums[ri+2]-nums[ri]==2*di)
                {
                    res = std::max(len+2, res);
                    if (i+3<m && links[i+3].l==ri+2 && links[i+3].diff==di)
                    {
                        res = std::max(len+1+links[i+3].length(), res);
                    }
                }
            }

            if (li - 1 >= 0)
            {
                res = std::max(len+1, res);
                if (li-2>=0 && nums[li]-nums[li-2]==2*di)
                {
                    res = std::max(len+2, res);
                }
            }
        }

        return res;
    }
};