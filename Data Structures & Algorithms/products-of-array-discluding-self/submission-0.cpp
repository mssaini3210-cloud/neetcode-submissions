class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        vector<int>left(n,1);
        vector<int>right(n,1);
        for(int i=0;i<n-1;i++){
            left[i+1]=left[i]*nums[i];
        }
        for(int j=n-1;j>0;j--){
            right[j-1]=right[j]*nums[j];
        }
        for(int k=0;k<n;k++){
            ans[k]=left[k]*right[k];
        }
        return ans;
    }
};
