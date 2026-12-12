class Solution {
public:
    int dp1[100005];
    int dp2[100005];
    int dpCalculate1(vector<int>&nums,int i){
        if(nums.size()-1==i)
        return nums[i];
        if(dp2[i]!=INT_MAX)
        return dp2[i];
        int ans2=1e9;
        ans2=min(nums[i],nums[i]+dpCalculate1(nums,i+1));
        return dp2[i]=ans2;
    }
    int dpCalculate(vector<int>&nums,int i){
        if(nums.size()-1==i)
        return nums[i];
        if(dp1[i]!=INT_MAX)
        return dp1[i];
        int ans=-1e9;
        ans=max(nums[i],nums[i]+dpCalculate(nums,i+1));
        return dp1[i]=ans;
    }
    int maxAbsoluteSum(vector<int>& nums) {
        int ans1=-1e9;
        fill(dp1,nums.size()+dp1,INT_MAX);
        for(int i=0;i<nums.size();i++)
            ans1=max(ans1,dpCalculate(nums,i));
        fill(dp2,dp2+nums.size(),INT_MAX);
        int ans2=1e9;
        for(int i=0;i<nums.size();i++)
            ans2=min(ans2,dpCalculate1(nums,i));
        return max({0,abs(ans2),ans1});
    }
};