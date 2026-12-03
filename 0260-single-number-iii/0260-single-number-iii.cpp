class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long x=0;
        for(auto i:nums)
            x=x^i;
        int x1=0,x2=0;
        for(int i=0;i<nums.size();i++){
            if((x & -x) & (nums[i]))
                x1=x1^nums[i];
            else
                x2=x2^nums[i];
        }
        return {x1,x2};
    }
};