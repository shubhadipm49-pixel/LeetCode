class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> f;
        int n = arr.size();
        for(int i = 0; i < n; i++){
            f[arr[i]]++;
        }
        for(int i = 0; i < n; i++){
            if(f[arr[i]] == 1){
                k--;
            }
            if(k==0){
                return arr[i];
            }
        }
        return "";
    }
};