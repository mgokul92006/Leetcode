class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        stack<int>st;
        vector<int>ans(heights.size(),0);
        for(int i=0;i<heights.size();i++){
            while(!st.empty() && heights[st.top()]<heights[i]){
                int ind=st.top();
                ans[ind]=ans[ind]+1;
                st.pop();
            }
            if(!st.empty())
            ans[st.top()]=ans[st.top()]+1;
            st.push(i);
        }
        return ans;
    }
};