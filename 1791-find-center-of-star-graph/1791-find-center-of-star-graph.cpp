class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int edge=edges.size();
        int maxi=0,node=-1;
        map<int,int>mp;
        for(auto i:edges){
            mp[i[0]]++;
            mp[i[1]]++;
        }
        for(auto i:mp){
            if(maxi<i.second){
                maxi=i.second;
                node=i.first;
            }
        }
        return node;
    }
};