class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {

        int n = bloomDay.size();

        if (1LL * m * k > n) return -1;

        int maxi = *max_element(bloomDay.begin(), bloomDay.end());

         int low = *min_element(bloomDay.begin(), bloomDay.end());
         int high = maxi;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int count = 0;
            int bouquets = 0;

            for (int j = 0; j < n; j++) {
                if (bloomDay[j] <= mid) {
                    count++;
                }
                else {
                    count = 0;
                }

                if (count == k) {
                    bouquets++;
                    count = 0;
                }
            }

            if (bouquets >= m) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};