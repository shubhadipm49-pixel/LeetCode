class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n != m) return false;
        unordered_map<char, int> f;
        for(int i = 0; i < n; i++){
            f[s[i]]++;
        }
        for(int i = 0; i < m; i++){
            f[t[i]]--;
        }
        for(auto i : f){
            if(i.second != 0){
                return false;
            }
        }

        return true;
    }
};