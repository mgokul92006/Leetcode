class Trie{
    public:
    Trie* links[26]={NULL};
    bool flag=0;
    Trie(){

    }
    bool isContainskey(char c){
        return links[c-'a']!=NULL;
    }
    void insert(char c,Trie* n){
        links[c-'a']=n;
    }
    Trie* get(char c)
    {
        return links[c-'a'];
    }
};
class Solution {
public:
    Trie* root=new Trie();
    set<string>ans;
    vector<string>ans1;
    int x[4]={1,-1,0,0};
    int y[4]={0,0,1,-1};
    void dfs(int i,int j,vector<vector<char>>&board,Trie* n,vector<vector<int>>&vis,string& s){
        if(n->flag==1){
            ans.insert(s);
        }
        vis[i][j]=1;
        for(int z=0;z<4;z++){
            int x1=x[z]+i;
            int y1=y[z]+j;
            if(x1>=0 && x1<board.size() && y1>=0 && y1<board[i].size() && vis[x1][y1]==0){
                if(n->isContainskey(board[x1][y1])){
                    s=s+board[x1][y1];
                    vis[x1][y1]=1;
                    dfs(x1,y1,board,n->get(board[x1][y1]),vis,s);
                    s.pop_back();
                    vis[x1][y1]=0;
                }
            }
        }
        vis[i][j]=0;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(int i=0;i<words.size();i++){
            Trie* n=root;
            for(int j=0;j<words[i].size();j++){
                if(!n->isContainskey(words[i][j]))
                    n->insert(words[i][j],new Trie());
                n=n->get(words[i][j]);
            }
            n->flag=1;
        }
        vector<vector<int>>vis(board.size(),vector<int>(board[0].size(),0));
        for(int i=0;i<board.size();i++){
            Trie* n=root;
            for(int j=0;j<board[i].size();j++){
                if(!n->isContainskey(board[i][j]))
                    continue;
                else
                {
                    string s="";
                    s=s+board[i][j];
                    dfs(i,j,board,n->get(board[i][j]),vis,s);
                }
            }
        }
        vector<string>ans1(ans.begin(),ans.end());
        return ans1;
    }
};