class Solution {
public:
    int secondHighest(const std::string& s) 
    {
        int freq[10] = {0};
        for (const char& c : s)
        {
            int num = c-'0';
            if (num>=0 && num<=9)
            {
                freq[num]++;
            }
        }
        int res = -1;
        bool flag = true;
        for (int i=9; i>=0; --i)
        {
            if (!flag && freq[i] != 0)
            {
                res = i;
                break;
            }
            else if (flag && freq[i] != 0)
            {
                flag = false;
            }
        }
        return res;
    }
};