class Solution {
public:
    bool isPrefixString(const std::string& s, const std::vector<std::string>& words) {
        std::string_view sv = s;
        size_t l = 0, n = s.size();
        for (const std::string& word : words)
        {
            if (l >= n) break;
            int len = word.size();
            std::string_view wv = word;
            if (wv != sv.substr(l, len)) return false;
            l += len;
        }
        return l == n;
    }
};