class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char>st;
        for(int i=0;i<num.size();i++){
            while(!st.empty() && (st.top()-'0')>(num[i]-'0') && k>0){
                k--;
                st.pop();
            }
            st.push(num[i]);
        }
        string s="";
        while(!st.empty()){
            if(k>0){
                k--;
                st.pop();
            }
            else{
            s+=st.top();
            st.pop();
            }
        }
        bool flag=0;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='0' && flag==0)
                s.pop_back();
            else
                break;
        }
        reverse(s.begin(),s.end());
        return s.size()==0?"0":s;
    }
};