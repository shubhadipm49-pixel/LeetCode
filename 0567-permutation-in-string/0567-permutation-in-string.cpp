class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> need;
        unordered_map<char,int> have;
        int n = s1.size();
        int m = s2.size();
        int high = 0;
        int low = 0;
        if(n > m){
            return false;
        }
        for(high = 0; high < n; high++){
            need[s1[high]]++;
        }
        for(high = 0; high < m; high++){
            have[s2[high]]++;

        int len = high - low + 1;
        if(len > n){
            have[s2[low]]--;
            if(have[s2[low]] == 0){
                have.erase(s2[low]);
            }
            low++;;
        }
        len = high - low + 1;
        if(len == n && have == need){
            return true;
        }

        }
        return false;

    }
};