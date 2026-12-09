class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char,map<char,bool>>mp;
        for(int i=0;i<mappings.size();i++){
            mp[mappings[i][1]][mappings[i][0]]=1;
        }
        int j=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==sub[j] || mp[s[i]][sub[j]]){
                int k=i+1;
                j=j+1;
                while(k<s.size() && j<sub.size()){
                    if(s[k]==sub[j] || mp[s[k]][sub[j]]){
                        k++;
                        j++;
                    }
                    else
                        break;
                }
                if(j==sub.size())
                return 1;
            }
            j=0;
        }
        return 0;
    }
};