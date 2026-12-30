class Solution {
public:
    std::string kthDistinct(const std::vector<std::string>& arr, int k) 
    {
        std::unordered_map<std::string, int> freq;
        for (const std::string& s : arr)
        {
            freq[s]++;
        }

        int distinct = 0;
        for (const std::string& s : arr)
        {
            if (freq[s] == 1)
            {
                distinct++;
                if (distinct == k)
                {
                    return s;
                }
            }
        }

        return "";
    }
};