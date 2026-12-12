class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=100000;
        sort(nums.begin(),nums.end());
        int i=0,j=nums.size()-1,c=0;
        while(i<j){
            if(abs(nums[i])>abs(nums[j])){
                ans=ans*nums[i];
                c++;
                i++;
            }
            else{
                ans=ans*nums[j];
                c++;
                j--;
            }
            if(c==2)
            break;
        }
        return ans<0?-ans:ans;
    }
};