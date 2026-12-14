class Solution {
public:
    int countPyramids(std::vector<std::vector<int>>& grid) 
    {
        const int m = grid.size();
        const int n = grid[0].size();

        int** ps = new int*[m];
        for (int i=0; i<m; ++i) 
        {
            ps[i] = new int[n+1]{}; 
        }

        for (int i=0; i<m; ++i) 
        {
            for (int j=0; j<n; ++j) 
            {
                ps[i][j + 1] = ps[i][j] + grid[i][j];
            }
        }

        int res = 0;
        for (int i=0; i<m; ++i)
        {
            for (int j=0; j<n; ++j)
            {
                if (grid[i][j] == 0) continue;

                int r = i+1;
                int l = j-1;
                int h = j+1;
                while (r<m && l>=0 && h<n)
                {
                    if (ps[r][h+1] - ps[r][l] != h-l+1) break;
                    res++;
                    r++;
                    l--;
                    h++;
                }

                r = i-1;
                l = j-1;
                h = j+1;
                while (r>=0 && l>=0 && h<n)
                {
                    if (ps[r][h+1] - ps[r][l] != h-l+1) break;
                    res++;
                    r--;
                    l--;
                    h++;
                }
            }
        }

        return res;
    }
};