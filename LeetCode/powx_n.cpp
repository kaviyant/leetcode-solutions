// Pow(x, n) [Medium]
// https://leetcode.com/problems/powx-n/


class Solution {
public:
    double solve(double x, long long n) {
        if (n == 0) return 1.0;

        double half = solve(x, n / 2);
        double ans = half * half;

        if (n % 2 == 1)
            ans *= x;

        return ans;
    }

    double myPow(double x, int n) {
        long long p = n;

        if (p < 0) {
            return 1.0 / solve(x, -p);
        }

        return solve(x, p);
    }
};
