class Solution {
public:
    int dp[504][504];
    int dpCalculate(vector<int>&nums1,vector<int>&nums2,int i,int j){
        if(i==nums1.size() || j==nums2.size())
        return -1e9;
        if(dp[i][j]!=-1)
        return dp[i][j];
        int ans=-1e9;
        ans=max(ans,nums1[i]*nums2[j]+max(0,dpCalculate(nums1,nums2,i+1,j+1)));
        ans=max(ans,dpCalculate(nums1,nums2,i+1,j));
        ans=max(ans,dpCalculate(nums1,nums2,i,j+1));
        return dp[i][j]=ans;
    }
    int maxDotProduct(vector<int>& nums1, vector<int>& nums2) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(nums1,nums2,0,0);
    }
};