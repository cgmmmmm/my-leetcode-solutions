class Solution {
public:
    int minimumBuckets(std::string& h) 
    {
        int n = h.size();
        if (n == 1)
        {
            return (h[0] == 'H') ? -1 : 0;
        }
        if ((h[0] == 'H' && h[1] == 'H') || (h[n-2] == 'H' && h[n-1] == 'H'))
        {
            return -1;
        }
        if (n == 2)
        {
            return (h[0] == 'H') ^ (h[1] == 'H');
        }

        int res = 0;
        if (h[0] == 'H')
        {
            res = 1;
            h[1] = 'F';
        }
        for (int i=1; i<n-1; ++i)
        {
            if (h[i] == 'H')
            {
                if (h[i-1] == 'H' && h[i+1] == 'H') return -1;

                if (h[i-1] == 'F') continue;

                if (h[i+1] == 'H')
                {
                    res += 1;
                }
                else
                {
                    res += 1;
                    h[i+1] = 'F';
                }
            }
        }
        if (h[n-1] == 'H' && h[n-2] != 'F') res += 1;

        return res;
    }
};

