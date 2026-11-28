class Solution {
public:
    int dp[1004][1600][2];
    int dpCalculate(int i,map<int,int>&mp,vector<vector<int>>&items,int budget,int flag){
        if(i>=items.size())
        return 0;
        if(budget<=0)
        return 0;
        if(dp[i][budget][flag]!=-1)
            return dp[i][budget][flag];
        int copies=0;
        if(items[i][1]<=budget){
            if(flag==0)
                copies=max(copies,mp[i]+dpCalculate(i,mp,items,budget-items[i][1],1)+1);
            else 
                copies=max(copies,dpCalculate(i,mp,items,budget-items[i][1],1)+1);
        }
        copies=max(copies,dpCalculate(i+1,mp,items,budget,0));
        return dp[i][budget][flag]=copies;
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        map<int,int>mp;
        for(int i=0;i<items.size();i++){
            int c=0;
            for(int j=0;j<items.size();j++){
                if(i!=j && items[i][0]<=items[j][0] && items[j][0]%items[i][0]==0){
                    c++;
                }
            }
            mp[i]=c;
        }
        memset(dp,-1,sizeof(dp));
        return dpCalculate(0,mp,items,budget,0);
    }
};