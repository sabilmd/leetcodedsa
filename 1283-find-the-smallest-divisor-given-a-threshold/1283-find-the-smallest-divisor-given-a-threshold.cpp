class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());

        int low = 1;
        int high = maxi;

        while (low <= high) {
            int mid = (low + high) / 2;
            int sum = 0;

            for (int j = 0; j < n; j++) {
                int div = (nums[j] + mid - 1) / mid;
                sum += div;
            }

            if (sum <= threshold) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};