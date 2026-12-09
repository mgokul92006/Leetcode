class Solution {
public:
    long long dp[100004][3][4];
    long long dpCalculate(string& s,int i,int prev,int c){
        if(c==3)
        return 1;
        if(i==s.size())
        return 0;
        if(dp[i][prev+1][c]!=-1)
        return dp[i][prev+1][c];
        long long ans=0;
        if(prev==-1 || prev!=(s[i]-'0')){
            ans=ans+dpCalculate(s,i+1,s[i]-'0',c+1);
        }
        ans=ans+dpCalculate(s,i+1,prev,c);
        return dp[i][prev+1][c]=ans;
    }
    long long numberOfWays(string s) {
        memset(dp,-1,sizeof(dp));
        return dpCalculate(s,0,-1,0);
    }
};