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
    Trie* get(char c){
        return links[c-'a'];
    }
};
class Solution {
public:
    int res=0;
    Trie* root=new Trie();
    void dfs(Trie* n,int c){
        bool f=0;
        for(int j=0;j<26;j++){
            if(n->isContainskey(j+'a')){
                dfs(n->get(j+'a'),c+1);
                f=1;
            }
        }
        if(f==0)
            res=res+c;
    }
    int minimumLengthEncoding(vector<string>& words) {
        for(int i=0;i<words.size();i++){
            Trie* n=root;
            for(int j=words[i].size()-1;j>=0;j--){
                if(!n->isContainskey(words[i][j]))
                    n->insert(words[i][j],new Trie());
                n=n->get(words[i][j]);
            }
        }
        for(int i=0;i<26;i++){
            Trie* n=root;
            if(n->links[i]!=NULL){
            int c=2;
            dfs(n->get(i+'a'),c);
            }
        }
        return res;
    }
};