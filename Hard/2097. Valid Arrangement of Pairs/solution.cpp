class Solution {
public:
    std::vector<std::vector<int>> validArrangement(std::vector<std::vector<int>>& pairs) 
    {
        std::unordered_map<int, std::vector<int>> adj;
        std::unordered_map<int, int> in_deg;

        for (const auto& p : pairs) 
        {
            adj[p[0]].push_back(p[1]);
            in_deg[p[1]]++;
        }
        int global_start = pairs[0][0];
        for (const auto& [node, list] : adj)
        {
            int in = in_deg.count(node) ? in_deg[node] : 0; 
            if (static_cast<int>(list.size()) == in+1) 
            {
                global_start = node;
                break;
            }
        }

        std::vector<int> path;

        auto dfs = [&](auto& self, int u) -> void
        {
            auto& neighbours = adj[u];
            while (!neighbours.empty())
            {
                int v = neighbours.back();
                neighbours.pop_back();
                self(self, v);
            }
            path.push_back(u);
        };

        dfs(dfs, global_start);

        std::vector<std::vector<int>> res;
        res.reserve(pairs.size());
        for (int i=(int)path.size()-1; i>0; --i) 
        {
            res.push_back({path[i], path[i-1]});
        }

        return res;
    }
};

/**

e.g.1:

adj = {
    5 = {1},
    4 = {5},
    11 = {9},
    9 = {4},
}
in_deg = {
    1: 1,
    5: 1,
    9: 1,
    4: 1,
}

Since 11 has an extra out degree, node 11 is starting
Since 1 has an extra in degree, node 1 is ending

*/