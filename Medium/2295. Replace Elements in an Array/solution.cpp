class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) 
    {
        int n = nums.size();
        static int bitset[1'000'001];
        for (int i=0; i<n; ++i)
        {
            bitset[nums[i]] = i;
        }

        for (auto& op : ops)
        {
            int n_old = op[0];
            int n_new = op[1];
            int idx = bitset[n_old];
            nums[idx] = n_new;
            bitset[n_new] = idx;
        }

        return nums;
    }
};