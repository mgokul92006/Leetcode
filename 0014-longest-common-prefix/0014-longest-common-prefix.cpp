class Trie {
public:
    Trie* links[26];
    bool flag=false;
    Trie() {
        for(int i=0;i<26;i++)
            links[i]=NULL;
    }
    bool iscontainsKey(char c) { return links[c - 'a']; }
    void insert(char c, Trie* n) { links[c - 'a'] = n; }
    Trie* get(char c) { return links[c - 'a']; }

};
class Solution {
public:
    Trie* root=new Trie();
    string getString(Trie* root){
        Trie* n=root;
        string s="";
        while(n!=NULL){
            bool f=false;
            Trie* temp=n;
            char k;
            for(int i=0;i<26;i++){
                if(n->links[i]!=NULL && f==0){
                    f=1;
                    temp=n->links[i];
                    k=i+'a';
                    if(n->flag==true)
                        return s;
                }
                else if(n->links[i]!=NULL && f==1){
                    return s;
                }
            }
            if(f==1){
                s=s+k;
                n=temp;
            }
            else{
                n=NULL;
            }
        }
        return s;
    }
    string longestCommonPrefix(vector<string>& strs) {
        for (int i = 0; i < strs.size(); i++) {
            Trie* n = root;
            for (int j = 0; j < strs[i].size(); j++) {
                if (!n->iscontainsKey(strs[i][j])) {
                    n->insert(strs[i][j], new Trie());
                }
                n = n->get(strs[i][j]);
            }
            n->flag=true;
        }
        return getString(root);
    }
};