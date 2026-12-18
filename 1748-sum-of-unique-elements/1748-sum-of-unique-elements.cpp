class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        vector<int> f(256,0);
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < n; i++){
            if(f[nums[i]] == 0){
                sum += nums[i];
                f[nums[i]]++;
            }
            else if(f[nums[i]] == 1){
                sum -= nums[i];
                f[nums[i]] = -1;
            }
        }
        return sum;
    }
};