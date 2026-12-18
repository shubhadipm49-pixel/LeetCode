class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int best_sum1 = nums[0];
        int best_sum2 = nums[0];
        int res = abs(nums[0]);
        for(int i = 1; i < n; i++){
            int v1 = best_sum1 + nums[i];
            int v2 = best_sum2 + nums[i];
            int v3 = nums[i];

            best_sum1 = max(v1, v3);
            best_sum2 = min(v2, v3);
            int abs_value = max(abs(best_sum1), abs(best_sum2));
            res = max(res, abs_value);

        }
        return res;
    }
};