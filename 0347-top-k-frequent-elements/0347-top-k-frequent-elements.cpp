class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> f;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            f[nums[i]]++;
        }
        priority_queue<pair<int,int>> pq;
         for(auto i : f){
            pq.push({i.second, i.first});
        }

        vector<int> ans;
        while(k--){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};