class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum=0,n=arr.size();
        for(int i=0;i<arr.size();i++)
            sum=sum+(ceil(((i+1)*(n-i))/2.0)*arr[i]);
        return sum;
    }
};