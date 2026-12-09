class Solution {
public:
    void merge(vector<pair<int,int>>&num,int i,int mid,int j,vector<int>&ans){
        vector<pair<int,int>>temp(j-i+1);
        int left=i,right=mid+1,ind=0;
        while(left<=mid && right<=j){
            if(num[left].first<=num[right].first){
                temp[ind++]=num[right++];
            }
            else
            {
                ans[num[left].second]=ans[num[left].second]+(j-right+1);
                temp[ind++]=num[left++];
            }
        }
        while(left<=mid){
            temp[ind++]=num[left++];
        }
        while(right<=j){
            temp[ind++]=num[right++];
        }
        for(int z=i;z<=j;z++)
            num[z]=temp[z-i];
    }
    void mergeSort(vector<pair<int,int>>&num,int i,int j,vector<int>&ans){
        if(i<j){
            int mid=(i+j)/2;
            mergeSort(num,i,mid,ans);
            mergeSort(num,mid+1,j,ans);
            merge(num,i,mid,j,ans);
        }
    }
    vector<int> countSmaller(vector<int>& nums) {
        vector<pair<int,int>>num;
        vector<int>ans(nums.size(),0);
        for(int i=0;i<nums.size();i++)
            num.push_back({nums[i],i});
        mergeSort(num,0,nums.size()-1,ans);
        return ans;
    }
};