struct Cell
{
    int row;
    int col;
};

class Solution 
{
public:
    std::vector<std::string> findWords(std::vector<std::vector<char>>& board, std::vector<std::string>& words)
    {
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};

        int m = board.size(), n = board[0].size();

        std::unordered_set<std::string> chars;
        std::unordered_set<std::string> strings;
        for (const std::string& word : words)
        {
            std::string s = "";
            for (const char& c : word)
            {
                s += c;

                if (s.size() == word.size())
                    break;

                chars.insert(s);
            }
            strings.insert(s);
        }

        std::vector<std::string> res;
        std::vector<std::vector<bool>> visited(m, std::vector<bool>(n, false));

        auto backtrack = [&](this auto&& self, Cell& curr, std::string& s) -> void
        {
            int r = curr.row, c = curr.col;
            
            s.push_back(board[r][c]);
            if (strings.count(s))
            {
                res.push_back(s);
                strings.erase(s);
            }

            for (int d=0; d<4; ++d)
            {
                int x=r+dr[d], y=c+dc[d];
                if (x>=0 && x<m && y>=0 && y<n && !visited[x][y])
                {
                    if (chars.count(s))
                    {
                        visited[x][y] = true;
                        Cell next = {x, y};
                        self(next, s);
                        visited[x][y] = false;
                    }
                }
            }

            s.pop_back();
        };
        
        std::string s;
        for (int i=0; i<m; ++i)
        {
            for (int j=0; j<n; ++j)
            {
                std::string tmp = std::string(1, board[i][j]);
                if (strings.count(tmp))
                {
                    res.push_back(tmp);
                    strings.erase(tmp);
                }

                if (chars.count(tmp))
                {
                    Cell curr = {i, j};
                    visited[i][j] = true;
                    backtrack(curr, s);
                    visited[i][j] = false;
                }
            }
        }

        return res;
    }
};