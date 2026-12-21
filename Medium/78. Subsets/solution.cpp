class Solution {
public:
    std::vector<std::vector<int>> res{1};

    void backtrack(std::vector<int> subset, const std::vector<int>& nums, int i)
    {
        subset.push_back(nums[i]);
        for (int j=i+1; j<nums.size(); ++j)
        {
            backtrack(subset, nums, j);
        }
        res.push_back(subset);
    }

    std::vector<std::vector<int>> subsets(std::vector<int>& nums) 
    {
        for (int i=0; i<nums.size(); ++i)
        {
            std::vector<int> subset;
            backtrack(subset, nums, i);
        }
        return res;
    }
};