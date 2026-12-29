struct Cell
{
    int row;
    int col;
};

class Solution 
{
private:
    Cell pos_start;
    int total_empty = 0;
    int res = 0;

public:
    int dr[4] = {1, 0, -1, 0};
    int dc[4] = {0, 1, 0, -1};

    void backtrack(Cell& curr, int walked, std::vector<std::vector<int>>& grid, const int m, const int n)
    {
        int r = curr.row, c = curr.col;
        for (int d=0; d<4; ++d)
        {
            int x=r+dr[d], y=c+dc[d];
            if (x>=0 && x<m && y>=0 && y<n && grid[x][y] != -1 && grid[x][y] != 1)
            {
                if (grid[x][y] == 2)
                {
                    if (walked == total_empty)
                    {
                        res++;
                    }
                    continue;
                }
                grid[x][y] = 1;
                Cell next = {x, y};
                backtrack(next, walked+1, grid, m, n);
                grid[x][y] = 0;
            } 
        }
    }

    int uniquePathsIII(std::vector<std::vector<int>>& grid) 
    {
        int m = grid.size();
        int n = grid[0].size();

        for (int i=0; i<m; ++i)
        {
            for (int j=0; j<n; ++j)
            {
                if (grid[i][j] == 1) pos_start = {i,j};
                else if (grid[i][j] == 0) total_empty++;
            }
        }

        backtrack(pos_start, 0, grid, m, n);

        return res;
    }
};