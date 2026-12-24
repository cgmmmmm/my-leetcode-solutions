class Solution {
public:   
    int bulbSwitch(int n) 
    {
        int res = 0;
        int i=1;
        while (i <= n/i)
        {
            res++;
            i++;
        }
        return res;
    }
};

/**

111111
101010 2*i {2,4,6}
100011 3*i {3,6}
100111 4*i {4}
100101 5*i {5}
100100 6*i {6}

if simulate: n(n + n/2 + ... + n/n) = n*ln(n) TLE
therefore, there should be a math trick



*/