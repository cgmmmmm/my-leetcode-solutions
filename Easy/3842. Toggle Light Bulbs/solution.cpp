class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        std::vector<int> b(101);
        std::vector<int> res;
        for (const int& bulb : bulbs)
        {
            b[bulb]++;
        }
        for (int i=0; i<101; ++i)
        {
            if (b[i] % 2 == 1)
            {
                res.push_back(i);
            }
        }
        return res;
    }
};