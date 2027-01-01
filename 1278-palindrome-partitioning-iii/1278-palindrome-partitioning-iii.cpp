class Solution {
public:
    int n=0;
    int dp[101][101];
    int check(int i,int j,string& s){
        int ans=0;
        while(i<j){
            if(s[i]!=s[j])
                ans++;
            i++;
            j--;
        }
        return ans;
    }
    int dpCalculate(string& s,int k,int i){
        if(dp[k][i]!=-1)
        return dp[k][i];
        int ans=1e9;
        for(int j=i;j<s.size();j++){
            if(k>0){
                if(k==n)
                    ans=min(ans,check(i,j,s)+dpCalculate(s,k-2,j+1));
                else
                    ans=min(ans,check(i,j,s)+dpCalculate(s,k-1,j+1));
            }
            else{
                return min(ans,check(j,s.size()-1,s));
            }
        }
        return dp[k][i]=ans;
    }
    int palindromePartition(string s, int k) {
        n=k;
        if(k==1){
            int ans=0,i=0,j=s.size()-1;
            while(i<j){
                if(s[i]!=s[j])
                    ans++;
                i++;
                j--;
            }
            return ans;
        }
        memset(dp,-1,sizeof(dp));
        return dpCalculate(s,k,0);
    }
};