class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        vector<int>ans;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>>v;
        for(auto m : mp){
            v.push_back({m.second,m.first});
        }
        sort(v.begin(),v.end());
        for(int j=v.size()-1; j>=0; j--){
            ans.push_back(v[j].second);
            if(ans.size()==k) return ans;
        }
        return {};
    }
};
