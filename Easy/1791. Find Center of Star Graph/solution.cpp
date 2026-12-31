class Solution 
{
public:
    int findCenter(vector<vector<int>>& e) 
    {
        int n = e.size();
        std::vector<int> deg(n+2, 0);
        for (int i=0; i<n; ++i)
        {
            auto& edge = e[i];
            deg[edge[0]]++;
            deg[edge[1]]++;
        }
        auto it = std::find(deg.begin(), deg.end(), n);
        return (it != deg.end()) ? it-deg.begin() : -1;
    }
};