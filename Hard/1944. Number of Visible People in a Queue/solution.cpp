class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& H) 
    {
        int n = H.size();
        std::vector<int> res(n, 0);
        std::stack<int> ms;
        for (int i=n-1; i>=0; --i)
        {
            int visible = 0;
            while (!ms.empty() && H[i] > ms.top())
            {
                visible++;
                ms.pop();
            }
            if (ms.empty()) res[i] = visible;
            else res[i] = visible+1;
            ms.push(H[i]);
        }
        return res;
    }
};