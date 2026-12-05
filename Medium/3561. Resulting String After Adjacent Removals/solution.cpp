class Solution {
public:
    string resultingString(const string& s) 
    {
        std::string res;
        for (char c : s)
        {
            bool popped = false;
            char prev = (c-'a'-1+26)%26+'a';
            char next = (c-'a'+1)%26+'a';
            if (!res.empty() && (res.back() == prev || res.back() == next))
            {
                res.pop_back();
                popped = true;
            }
            if (!popped) res.push_back(c);
        }
        return res;
    }
};