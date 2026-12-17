struct Chain {
    int length = 1;
    bool can_connect_front = false;
    bool can_connect_back = false;
};

class Solution {
public:
    int longestSubarray(vector<int>& nums) 
    {
        int n = nums.size();
        if (n <= 2) return n;

        std::vector<Chain> links;
        int l = 0;
        while (l < n)
        {
            int r = l;
            while (r+1<n && nums[r] <= nums[r+1])
            {
                r++;
            }
            bool cf = (l>=2 && nums[l-2]<=nums[l]);
            bool cb = (r+2<n && nums[r+2]>=nums[r]);
            links.push_back({r-l+1, cf, cb});
            l=r+1;
        }

        int res = links[0].length;
        for (int i=0; i<links.size()-1; ++i)
        {
            auto& [l1, cf1, cb1] = links[i];
            auto& [l2, cf2, cb2] = links[i+1];
            int len = (cb1 || cf2) ? (l1+l2) : std::max(l1, l2)+1;
            res = std::max(len, res);
        }

        return res;
    }
};

/** 

use a sliding window (l..r) to track an increasing subarray
if an element at r is < r-1, three possibilities can happen (to obtain longest):
    1. can continue to connect more elements after r
    2. can only connect one more element at r
    3. ignore element at r and track new subarray
we can "virtually" replace an element at r that is < nums[r-1] to be nums[r-1] as the best replacement to create longer subarrays

*/