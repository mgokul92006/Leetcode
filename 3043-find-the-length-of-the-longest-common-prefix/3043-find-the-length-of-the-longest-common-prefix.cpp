class Trie{
    public:
    Trie* links[11]={NULL};
    bool flag=0;
    Trie(){

    }
    bool isContainskey(int n){
        return links[n]!=NULL;
    }
    void insert(int n,Trie* ne){
        links[n]=ne;
    }
    Trie* get(int n){
        return links[n];
    }
    int search(string& ans,Trie* root){
        int match=0;
        Trie* n=root;
        for(int i=ans.size()-1;i>=0;i--){
            int dig=ans[i]-'0';
            if(!n->isContainskey(dig))
            return match;
            n=n->get(dig);
            match++;
        }
        return match;
    }
};
class Solution {
public:
    Trie* root=new Trie();
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        for(int i=0;i<arr1.size();i++){
            Trie* n=root;
            string ans="";
            while(arr1[i]){
                int no=arr1[i]%10;
                char c=no+'0';
                ans=ans+c;
                arr1[i]=arr1[i]/10;
            }
            for(int j=ans.size()-1;j>=0;j--){
                int num=ans[j]-'0';
                if(!n->isContainskey(num)){
                    n->insert(num,new Trie());
                }
                n=n->get(num);
            }
            n->flag=1;
        }
        int len=0;
        for(int i=0;i<arr2.size();i++){
            string ans="";
            while(arr2[i]){
                int no=arr2[i]%10;
                char c=no+'0';
                ans=ans+c;
                arr2[i]=arr2[i]/10;

            }
            len=max(len,root->search(ans,root));
        }
        return len;
    }
};