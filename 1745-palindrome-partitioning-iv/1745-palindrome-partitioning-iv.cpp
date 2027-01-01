class Solution {
public:
    int dp[2001][4];
    bool check(int i,int j,string& s){
        while(i<j){
            if(s[i]!=s[j])
            return 0;
            i++;
            j--;
        }
        return 1;
    }
    int dpCalculate(string& s, int k, int i) {
        if(dp[i][k]!=-1)
        return dp[i][k];
        int ans = 0;
        for (int j = i; j < s.size(); j++) {
            if (k > 0) {
                if (k == 3){
                    if (check(i, j, s))
                        ans = ans || dpCalculate(s, k - 2, j + 1);
                }
                else{
                    if(check(i,j,s))
                        ans = ans || dpCalculate(s,k-1,j+1);
                }
            }
            else{
                if(k==0)
                    return ans || check(j,s.size()-1,s);
            }
        }
        return dp[i][k]=ans;
    }
    bool checkPartitioning(string s) { 
        memset(dp,-1,sizeof(dp));
        return dpCalculate(s, 3, 0); 
    }
};