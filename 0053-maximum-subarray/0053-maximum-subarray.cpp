class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int best_ans = nums[0];
        int res = nums[0];
        for(int i = 1; i < n; i++){
            int v1 = best_ans + nums[i];
            int v2 = nums[i];
            best_ans = max(v1, v2);
            res = max(res, best_ans);
        }
        return res;
    }
};