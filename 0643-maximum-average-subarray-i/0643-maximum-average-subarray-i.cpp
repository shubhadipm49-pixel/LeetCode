class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum  = 0;
        double avg = 0;
        int n = nums.size();
        int low = 0;
        int high = k - 1;
        for(int i = low; i <= high; i++){
            sum = sum + nums[i];
            avg = sum / k;
        }
        double res = (double)sum / k;
        while(high < n){
            res = max(res, avg);
            low++;
            high++;
            if(high == n){
                break;
            }
            sum = sum - nums[low-1];
            sum = sum + nums[high];
            avg = sum/k;
        }
        return res;
    }
};