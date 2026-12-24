class Solution {
public:
    double myPow(double x, int n) {
        long double ans = 1.0L;
        long double base = x;
        long long N = n;
        if (N < 0) {
            N = -N;
        }
        while (N > 0) {
            if (N % 2 == 1) {
                ans = ans * base;
                N = N - 1;
            } else {
                base = base * base;
                N = N / 2;
            }
        }
        return n < 0 ? static_cast<double>(1.0L / ans) : static_cast<double>(ans);
    }
};