class Solution {
public:
    int dp[15][1<<14];
    int dpCalculate(vector<int>&nums1,vector<int>&nums2,int i,int mask,int n){
        if(mask==0)
        return 0;
        if(i>=n)
        return 1e9;
        if(dp[i][mask]!=-1)
        return dp[i][mask];
        int ans=1e9;
        for(int j=0;j<n;j++){
            if(mask & (1<<j))
                ans=min(ans,(nums1[i]^nums2[j])+dpCalculate(nums1,nums2,i+1,mask ^ 1<<j,n));
        }
        return dp[i][mask]=ans;
    }
    int minimumXORSum(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int mask=(1<<n)-1;
        memset(dp,-1,sizeof(dp));
        return dpCalculate(nums1,nums2,0,mask,n);
    }
};