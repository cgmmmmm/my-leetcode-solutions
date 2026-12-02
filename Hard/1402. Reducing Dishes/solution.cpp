class Solution {
public:
    int maxSatisfaction(std::vector<int>& V) 
    {
        std::sort(V.begin(), V.end());

        int n = V.size();
        if (V[n-1] <= 0) return 0;

        int res = 0, total = 0;
        for (int i=n-1; i>=0 && V[i] > -total; --i)
        {
            total += V[i];
            res += total;
        }

        return res;
    }
};