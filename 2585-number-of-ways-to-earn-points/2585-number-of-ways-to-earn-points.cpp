class Solution {
public:
    int dp[54][1004];
    int mod=1e9+7;
    int dpCalculate(int target,vector<vector<int>>&types,int i){
        if(i==types.size()){
            if(target==0)
            return 1;
            return 0;
        }
        if(target<0)
        return 0;
        if(dp[i][target]!=-1)
        return dp[i][target];
        int ans=0,sum=0;
        for(int j=1;j<=min(target,types[i][0]);j++){
            sum=sum+types[i][1];
            ans=(ans+dpCalculate(target-sum,types,i+1)%mod)%mod;
        }
        ans=(ans+dpCalculate(target,types,i+1)%mod)%mod;
        return dp[i][target]=ans%mod;
    }
    int waysToReachTarget(int target, vector<vector<int>>& types) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(target,types,0);
    }
};