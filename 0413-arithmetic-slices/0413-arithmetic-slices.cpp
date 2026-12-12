class Solution {
public:
    int dpCalculate(vector<int>&nums,int i){
        if(i<2)
        return 0;
        int ans=0;
        if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
            ans=ans+1+dpCalculate(nums,i-1);
        return ans;
    }
    int numberOfArithmeticSlices(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans=ans+dpCalculate(nums,i);
        }
        return ans;
    }
};