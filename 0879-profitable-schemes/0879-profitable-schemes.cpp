class Solution {
public:
    int dp[104][104][104][2];
    int mod=1e9+7;
    int dpCalculate(int n,vector<int>&group,vector<int>&profit,int minProfit,int i,int sum,int flag){
        if(i==profit.size()){
            if(n>=0 && sum>=minProfit)
            return 1;
            return 0;
        }
        if(n<0)
        return 0;
        if(dp[n][i][sum][flag]!=-1)
        return dp[n][i][sum][flag];
        if(sum+profit[i]>=minProfit)
            flag=1;
        int ans=0;
        ans=ans+dpCalculate(n-group[i],group,profit,minProfit,i+1,min(minProfit,sum+profit[i]),flag);
        ans=(ans+dpCalculate(n,group,profit,minProfit,i+1,sum,flag)%mod)%mod;
        return dp[n][i][sum][flag]=ans%mod;
    }
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(n,group,profit,minProfit,0,0,0);
    }
};