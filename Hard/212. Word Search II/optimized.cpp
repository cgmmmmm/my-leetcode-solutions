// yo its 2am in the morning, ima figure out the optimization later
// its 9pm of the same day at 1/1/2027, and i did the optimizing

struct Trie
{
    Trie* children[26] = {};
    std::string word;
    int count = 0; // non-nullptr children node count

    void insert(Trie* root, const std::string& word) const
    {
        Trie* p = root;
        for (const char& c : word)
        {
            int idx = c-'a';
            if (p->children[idx] == nullptr)
            {
                p->children[idx] = new Trie();
                p->count++;
            }
            p = p->children[idx];
        }
        p->word = word;
    }
};

class Solution 
{
public:
    std::vector<std::string> findWords(std::vector<std::vector<char>>& board, std::vector<std::string>& words)
    {
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};

        int m = board.size(), n = board[0].size();

        Trie* pref = new Trie();
        for (const std::string& word : words)
        {
            pref->insert(pref, word);
        }

        std::vector<std::string> res;
        std::vector<std::vector<bool>> visited(m, std::vector<bool>(n, false));

        auto backtrack = [&](this auto&& self, const int r, const int c, Trie* parent, const int idx) -> void
        {
            Trie* p = parent->children[idx];
            
            if (!p->word.empty())
            {
                res.push_back(std::move(p->word));
                p->word.clear();
            }

            for (int d=0; d<4; ++d)
            {
                int x=r+dr[d], y=c+dc[d];
                if (x>=0 && x<m && y>=0 && y<n && !visited[x][y])
                {
                    int cIdx = board[x][y]-'a';
                    if (p->children[cIdx] != nullptr)
                    {
                        visited[x][y] = true;
                        self(x, y, p, cIdx);
                        visited[x][y] = false;
                    }
                }
            }

            if (p->count == 0 && p->word.empty())
            {
                delete p;
                parent->children[idx] = nullptr;
                parent->count--;
            }
        };
        
        for (int i=0; i<m; ++i)
        {
            for (int j=0; j<n; ++j)
            {
                if (!pref->word.empty())
                {
                    res.push_back(std::string(1, board[i][j]));
                    pref->word.clear();
                }

                int pIdx = board[i][j]-'a';
                if (pref->children[pIdx] != nullptr)
                {
                    visited[i][j] = true;
                    backtrack(i, j, pref, pIdx);
                    visited[i][j] = false;
                }
            }
        }

        return res;
    }
};