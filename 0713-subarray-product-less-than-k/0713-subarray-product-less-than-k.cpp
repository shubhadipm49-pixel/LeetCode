class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int high = 0;
        int low = 0;
        int n = nums.size();
        int res = 0;
        int pdt = 1;
        while(high < n){
            pdt = pdt * nums[high];

            while(low <= high && pdt >= k){
                pdt /= nums[low];
                low++;
            }
            res += high - low + 1;
            high++;
        }
        return res;
    }
};