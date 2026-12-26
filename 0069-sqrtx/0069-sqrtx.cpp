class Solution {
public:
    int mySqrt(int x) {
        if (x == 0 || x == 1) {
            return x;
        }

        int low = 0;
        int high = x;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            long long m = 1LL * mid * mid;
            long long n = 1LL * (mid - 1) * (mid - 1);

            if (x == m) {
                return mid;
            }
            else if (n < x && x < m) {
                return mid - 1;
            }
            else {
                if (m < x) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
        }

        return 0;
    }
};