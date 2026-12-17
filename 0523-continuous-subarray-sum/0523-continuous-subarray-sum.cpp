
class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        unordered_map<int, int> f;
        f[0] = -1;
        for(int i = 0; i < n; i++){
            sum += nums[i];
            int mod = sum%k;
            if(mod < 0){
                mod = mod +k;
            }
            if(f.find(mod) == f.end()){
                f[mod] = i;
            }
            else{
                int len = i - f[mod];
                if(len >= 2){
                    return true;
                }
            }
        }
        return false;
    }
};
