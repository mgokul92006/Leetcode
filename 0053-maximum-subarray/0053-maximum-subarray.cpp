class Solution {
public:
    int dpCalculate(vector<int>&nums,vector<int>&dp,int i){
        if(i==nums.size()-1)
        return nums[i];
        if(dp[i]!=INT_MAX)
        return dp[i];
        int ans=-1e9;
        ans=max(nums[i],nums[i]+dpCalculate(nums,dp,i+1));
        return dp[i]=ans;
    }
    int maxSubArray(vector<int>& nums) {
        vector<int>dp(nums.size(),INT_MAX);
        int ans=-1e9;
        for(int i=0;i<nums.size();i++)
            ans=max(ans,dpCalculate(nums,dp,i));
        return ans;
    }
};