class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto x:nums){
            mp[x]++;
        }
        vector<int>ans;
        for(auto p:mp){
            if(p.second>=k)ans.push_back(p.first);
        }
        return ans;
    }
};
