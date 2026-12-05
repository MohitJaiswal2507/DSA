class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l=0 , r = k-1 ;
        double sum =0;
        int n = nums.size();

        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        
        double maxsum = sum;

        // avg = sum / k
        while(r+1 < n){
            sum -= nums[l];
            l++;
            r++;
            sum += nums[r];
            maxsum = max(maxsum , sum);
        }
        return maxsum/k;
    }
};