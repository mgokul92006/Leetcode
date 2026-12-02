class Trie{
    public:
    Trie* links[26]={NULL};
    bool flag=0;
    Trie(){

    }
    bool isContainskey(char c)
    {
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
    Trie* root=new Trie();
    string s="";
    set<string>ans;
    void dfs(Trie* n,int c,int& len,set<string>&ss,string& k){
        if(n->flag==1){
            if(len<=c){
                ans.insert(k);
                len=c;
            }
        }
        for(int j=0;j<26;j++){
            if(n->isContainskey(j+'a')){
                char l=j+'a';
                k=k+l;
                if(ss.find(k)!=ss.end())
                dfs(n->get(l),c+1,len,ss,k);
                k.pop_back();
            }
        }
    }
    string longestWord(vector<string>& words) {
        for(int i=0;i<words.size();i++){
            Trie* n=root;
            for(int j=0;j<words[i].size();j++){
                if(!n->isContainskey(words[i][j]))
                    n->insert(words[i][j],new Trie());
                n=n->get(words[i][j]);
            }
            n->flag=1;
        }
        set<string>ss;
        for(auto i:words)
            ss.insert(i);
        int len=0;
        for(int i=0;i<26;i++){
            Trie* n=root;
            int c=1;
            string k="";
            char z=i+'a';
            k=k+z;
            if(n->isContainskey(i+'a') && ss.find(k)!=ss.end())
                dfs(n->get(i+'a'),c,len,ss,k);
        }
        for(auto i:ans){
            if(i.size()==len)
                return i;
        }
        return s;
    }
};