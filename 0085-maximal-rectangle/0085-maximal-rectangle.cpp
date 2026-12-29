class Solution {
public:
    int rect(vector<int>&heights){
        int n=heights.size();
        vector<int>left(n,0);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()]>=heights[i])
                st.pop();
            if(st.empty()){
                left[i]=0;
            }
            else
                left[i]=st.top()+1;
            st.push(i);
        }
        vector<int>right(n,0);
        while(!st.empty()){
            st.pop();
        }
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && heights[st.top()]>=heights[i])
                st.pop();
            if(st.empty()){
                right[i]=n-1;
            }
            else
                right[i]=st.top()-1;
            st.push(i);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,(right[i]-left[i]+1)*heights[i]);
        }
        return ans;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int ans=0;
        vector<int>temp(matrix[0].size(),0);
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]=='0')
                    temp[j]=0;
                else
                    temp[j]+=1;
            }
            ans=max(ans,rect(temp));
        }
        return ans;
    }
};