class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // lcm 
        long long ab = lcm((long long)a, (long long)b);
        long long bc = lcm((long long)c, (long long)b);
        long long ac = lcm((long long)a, (long long)c);
        long long abc = lcm(ab, (long long)c);


        long long low = 1;
        long long high = 1LL*min({a, b, c})*n;

        // binary search

        while(low < high){
            long long x = low + ((high - low)/2);

            int fun = (x/a) + (x/b) + (x/c) - (x/ab) - (x/bc) - (x/ac) + (x/abc);

            if(fun >= n) high = x;
            else low = x + 1;

        }
        return int(low);
    }
};