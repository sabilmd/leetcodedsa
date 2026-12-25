class Solution {
public:
    int mySqrt(int x) {
 
        if (x == 0) {
            return 0;
        }

        for (int i = 1; i <= x; i++) {
            long long m = 1LL * i * i;
            long long n = 1LL * (i - 1) * (i - 1);

            if (n < x && x< m) {
                return i - 1;
            }
            else if (m == x) {
                return i;
            }
        }

        return 0;
    }
};
    