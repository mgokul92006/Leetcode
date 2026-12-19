class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int size=s.size();
        string ans="";
        for(auto i:words){
            ans=ans+i;
            if(ans.size()>=size){
                if(ans==s)
                return 1;
                return 0;
            }
        }
        return 0;
    }
};