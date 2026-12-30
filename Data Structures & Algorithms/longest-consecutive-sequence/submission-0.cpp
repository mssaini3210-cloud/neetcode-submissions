class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        unordered_map<int,int>mp;
        mp[nums[0]]=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]) continue;
            else if(mp.find(nums[i]-1) != mp.end()){
                mp[nums[i]]=mp[nums[i]-1]+1;
            }
            else{
                mp[nums[i]]=1;
            }
        }
        int ans=1;
        for(auto m : mp){
            ans=max(ans,m.second);
        }
        return ans;
    }
};
