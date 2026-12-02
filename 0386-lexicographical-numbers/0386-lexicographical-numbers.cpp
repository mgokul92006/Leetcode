class Trie{
    public:
    Trie* links[10]={NULL};
    bool flag=0;
    Trie(){

    }
    bool isContainskey(int n){
        return links[n]!=NULL;
    }
    Trie* get(int n){
        return links[n];
    }
    void insert(int n,Trie* num){
        links[n]=num;
    }
};
class Solution {
public:
    vector<int>ans;
    Trie* root=new Trie();
    void dfs(Trie* n,int i){
        if(n->flag==1){
            ans.push_back(i);
        }
        for(int j=0;j<=9;j++){
            if(n->isContainskey(j)){
                dfs(n->get(j),i*10+j);
            }
        }
    }
    vector<int> lexicalOrder(int n) {
        for(int i=1;i<=n;i++){
            Trie* n=root;
            if(i<=9){
                if(!n->isContainskey(i))
                    n->insert(i,new Trie());
                n=n->get(i);
                n->flag=1;
            }
            else{
                int temp=i;
                string ans="";
                while(temp){
                    int k=temp%10;
                    char c=k+'0';
                    ans=ans+c;
                    temp=temp/10;
                }
                for(int k=ans.size()-1;k>=0;k--){
                    int dig=ans[k]-'0';
                    if(!n->isContainskey(dig))
                        n->insert(dig,new Trie());
                    n=n->get(dig);
                }
                n->flag=1;
            }
        }
        for(int i=1;i<=9;i++){
            Trie* t=root;
            if(t->links[i]!=NULL){ 
                dfs(t->links[i], i);
            }
        }
        return ans;
    }
};