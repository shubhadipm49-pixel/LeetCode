int find(vector<int> &a)
{
   int maxc=-1;
   for(int i=0;i<256;i++)
   maxc=max(maxc,a[i]);
   return maxc;
}


class Solution {
public:
    int characterReplacement(string s, int k) {
       vector<int> arr(256,0);
        int low = 0;
        int high = 0;
        int res = INT_MIN;
        int n = s.size();
        for(high = 0; high < n; high++){
            arr[s[high]]++;
            int len = high - low + 1;
            int maxcnt = find(arr);
            int diff = len - maxcnt;

            while(diff > k){
                arr[s[low]]--;
                low++;
                maxcnt = find(arr);
                len = high - low + 1;
                diff = len - maxcnt;
            }
            len = high - low + 1;
            res = max(res,len);
        }
        return res;
    }
};