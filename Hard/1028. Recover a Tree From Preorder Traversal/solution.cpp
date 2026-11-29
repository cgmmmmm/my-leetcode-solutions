/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    std::vector<int> nvs;
    std::vector<int> ds{0};
    int idx = 0;

    int extractVal(std::string_view sv)
    {
        int val = 0;
        std::from_chars(sv.data(), sv.data() + sv.size(), val);
        return val;
    }

    TreeNode* build(int depth, const std::string& traversal)
    {
        if (idx >= nvs.size() || depth != ds[idx]) return nullptr;

        TreeNode* curr = new TreeNode(nvs[idx]);
        idx += 1;
        curr->left = build(depth+1, traversal);
        curr->right = build(depth+1, traversal);

        return curr;
    }

    TreeNode* recoverFromPreorder(std::string traversal) 
    {
        int n = traversal.size();
        int l=0, r=0;
        while (r < n)
        {
            if (traversal[r] != '-')
            {
                while (r < n && traversal[r] != '-') r++;
                std::string_view sv(traversal);
                int node_val = extractVal(sv.substr(l, r - l));
                nvs.push_back(node_val);
                l = r;
            }
            else
            {
                int d = 0;
                while (r < n && traversal[r] == '-')
                {
                    r++;
                    d++;
                }
                ds.push_back(d);
                l = r;
            }
        }
        return build(0, traversal);
    }
};

// preorder traversal

/**

e.g1:
nvs = [1,2,3,4,5,6,7]
ds  = [0,1,2,2,1,2,2]

*/