class Solution {
public:
    std::string replaceDigits(std::string& s) 
    {
        for (int i=1; i<s.size(); i+=2)
        {
            s[i] = (s[i-1] + (s[i] - '0'));
        }
        return s;
    }
};