class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        map<int,int>mp;
        stack<int>st;
        for(int i=0;i<nums2.size();i++){
            while(!st.empty() && nums2[st.top()]<nums2[i]){
                int ind=st.top();
                st.pop();
                mp[nums2[ind]]=nums2[i];
            }
            st.push(i);
        }
        vector<int>arr;
        for(int i=0;i<nums1.size();i++){
            if(mp.find(nums1[i])!=mp.end())
                arr.push_back(mp[nums1[i]]);
            else
                arr.push_back(-1);
        }
        return arr;
    }
};