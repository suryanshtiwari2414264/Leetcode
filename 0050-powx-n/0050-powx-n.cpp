// class Solution {
// public:
//     double myPow(double x, int n) {
//         long long N=n;
//         if(N<0){
//             x=1.0/x;
//             N=-N;
//         }
//         return (double)solve((long double)x,N);
//     }
// private:
//     long double solve(long double x, long long n){
//         if(n==0)
//             return 1.0L;
//         double half=solve(x,n/2);

//         if(n%2==0)
//             return half*half;
        
//         return x*half*half;
//     }
// };

class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;

        if (N < 0)
            N = -N;

        double ans = solve(x, N);

        if (n < 0)
            return 1.0 / ans;

        return ans;
    }

private:
    double solve(double x, long long n) {
        if (n == 0)
            return 1.0;

        double half = solve(x, n / 2);

        if (n % 2 == 0)
            return half * half;

        return x * half * half;
    }
};
