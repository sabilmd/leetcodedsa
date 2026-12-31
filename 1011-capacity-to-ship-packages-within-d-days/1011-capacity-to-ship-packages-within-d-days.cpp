class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        
        int sum = 0;
        int maxi = 0;

        for (int i = 0; i < n; i++) {
            sum += weights[i];
            maxi = max(maxi, weights[i]);
        }
        int ans=sum;
          int low=maxi;
          int high=sum;
       while(low<=high) {
        int mid=(low+high)/2;
            int daysRequired = 1;
            int sum1 = 0;

            for (int j = 0; j < n; j++) {

                if (sum1 + weights[j] <= mid) {
                    sum1 += weights[j];
                }
                else {
                    daysRequired++;
                    sum1 = weights[j];
                }
            }
             if(daysRequired>days){
             low=mid+1;}
            else if (daysRequired <= days) {
                ans=mid;
                high=mid-1;
            }

        }

        return ans;
    }
};