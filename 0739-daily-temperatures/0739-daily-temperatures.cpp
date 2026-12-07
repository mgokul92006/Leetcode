class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size=temperatures.size();
        vector<int>arr(size,0);
        stack<int>st;
        for(int i=0;i<size;i++){
            while(!st.empty() && temperatures[st.top()]<temperatures[i]){
                int ind=st.top();
                st.pop();
                arr[ind]=i-ind;
            }
            st.push(i);
        }
        return arr;
    }
};