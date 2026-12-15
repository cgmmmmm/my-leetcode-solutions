struct Cell {
    int row;
    int col;
};

class Solution {
public:
    std::vector<std::vector<int>> findFarmland(std::vector<std::vector<int>>& land) 
    {
        int m = land.size();
        int n = land[0].size();
        std::vector<std::vector<int>> res;
        std::queue<Cell> q;
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};
        for (int i=0; i<m; ++i)
        {
            for (int j=0; j<n; ++j)
            {
                if (land[i][j] == 0) continue;

                std::vector<int> v = {i, j, i, j};

                q.push({i, j});
                while (!q.empty())
                {
                    Cell curr = q.front();
                    q.pop();

                    int x = curr.row, y = curr.col;
                    for (int d=0; d<4; ++d)
                    {
                        int r = x + dr[d], c = y + dc[d];
                        if (r>=0 && r<m && c>=0 && c<n && land[r][c]==1)
                        {
                            if (r > v[2]) v[2] = r;
                            if (c > v[3]) v[3] = c;
                            land[r][c] = 0;
                            q.push({r, c});
                        }
                    }
                }

                res.push_back(v);
            }
        }
        return res;
    }
};