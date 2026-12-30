class Solution {
public:
    long long dp[2004];
    int mod=1e9+7;
    int dpCalculate(string& s,int i){
        if(i==s.size())
        return 1;
        if(dp[i]!=-1)
        return dp[i];
        int ans=1;
        vector<bool>vis(26,0);
        for(int j=i;j<s.size();j++){
            int h=s[j]-'a';
            if(vis[h]==0){
                vis[h]=1;
                ans=(ans+dpCalculate(s,j+1)%mod)%mod;
            }
        }
        return dp[i]=ans%mod;
    }
    int distinctSubseqII(string s) {
        memset(dp,-1,sizeof(dp));
        return (dpCalculate(s,0)-1+mod)%mod;
    }
};