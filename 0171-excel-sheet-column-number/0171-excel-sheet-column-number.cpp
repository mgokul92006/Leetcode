class Solution {
public:
    int titleToNumber(string columnTitle) {
        int res=0,m=0;
        for(int i=columnTitle.size()-1;i>=0;i--){
            res=res+pow(26,m)*(columnTitle[i]-64);
            m++;
        }
        return res;
    }
};