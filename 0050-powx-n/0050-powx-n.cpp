class Solution {
public:
    double myPow(double x, int n) {
        long long binform = n;          // long long so -INT_MIN doesn't overflow
        bool neg = binform < 0;
        if (neg) binform = -binform;

        double ans = 1.0;
        while (binform > 0) {
            if (binform & 1) ans *= x;
            x *= x;
            binform /= 2;
        }

        return neg ? 1.0 / ans : ans;   // reciprocal only once, at the end
    }
};