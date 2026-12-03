class Trie{
    public:
    Trie* links[2]={NULL};
    Trie(){

    }
    bool isContainskey(int n){
        return links[n]!=NULL;
    }
    void insert(int num,Trie* n){
        links[num]=n;
    }
    Trie* get(int n){
        return links[n];
    }
};
class Solution {
public:
    Trie* root=new Trie();
    int findMaximumXOR(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            Trie* n=root;
            for(int j=31;j>=0;j--){
                int mask=(nums[i]>>j) & 1;
                if(!n->isContainskey(mask))
                    n->insert(mask,new Trie());
                n=n->get(mask);
            }
        }
        int maxi=0,ans=0;
        for(int i=0;i<nums.size();i++){
            Trie* n=root;
            for(int j=31;j>=0;j--){
                int mask=(nums[i]>>j) & 1;
                if(n->isContainskey(1-mask)){
                    n=n->get(1-mask);
                    ans=ans | (1 << j);
                }
                else
                    n=n->get(mask);
            }
            maxi=max(maxi,ans);
            ans=0;
        }
        return maxi;
    }
};