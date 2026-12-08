class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>pref(nums.size(),0);
        pref[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            pref[i]=pref[i-1]+nums[i];
        }
        long long mini=INT_MAX,ind=-1;
        for(int i=0;i<pref.size();i++){
            long long avg1=pref[i]/(i+1);
            long long avg2=-1;
            if(i==nums.size()-1)
                avg2=0;
            else
                avg2=(pref[nums.size()-1]-pref[i])/(pref.size()-i-1);
            if(abs(avg1-avg2)<=mini){
                if(mini==abs(avg1-avg2))
                {
                    if(i<ind)
                        ind=i;
                }
                else{
                    mini=abs(avg1-avg2);
                    ind=i;
                }
            }
        }
        return ind;
    }
};