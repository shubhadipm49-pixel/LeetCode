
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();

        int total = 0;

        int max_ending = nums[0];
        int max_sum = nums[0];

        int min_ending = nums[0];
        int min_sum = nums[0];

        total = nums[0];

        for(int i = 1; i < n; i++) {
            total += nums[i];

            max_ending = max(nums[i], max_ending + nums[i]);
            max_sum = max(max_sum, max_ending);

            min_ending = min(nums[i], min_ending + nums[i]);
            min_sum = min(min_sum, min_ending);
        }

        // All elements are negative
        if(max_sum < 0) {
            return max_sum;
        }

        return max(max_sum, total - min_sum);
    }
};
