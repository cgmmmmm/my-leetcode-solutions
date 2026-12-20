using ll = long long;

class Solution {
public:
    ll subArrayRanges(const vector<int>& nums) 
    {
        ll sum = 0;
        for (size_t i=0; i<nums.size(); ++i)
        {
            ll mn = nums[i], mx = nums[i];
            for (size_t j=i; j<nums.size(); ++j)
            {
                if (mn > nums[j]) mn = nums[j];
                if (mx < nums[j]) mx = nums[j];
                sum += (mx - mn);
            }
        }
        return sum;
    }
};