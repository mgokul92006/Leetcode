class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            if(!st.empty()){
                if(st.top()==s[i]-1 || st.top()==s[i]+1)
                    st.pop();
                else if(st.top()=='a' && s[i]=='z')
                    st.pop();
                else if(st.top()=='z' && s[i]=='a')
                    st.pop();
                else
                    st.push(s[i]);
            }
        }
        s="";
        while(!st.empty()){
            s+=st.top();
            st.pop();
        }
        reverse(s.begin(),s.end());
        return s;
    }
};