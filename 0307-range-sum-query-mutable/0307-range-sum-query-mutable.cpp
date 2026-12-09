class NumArray {
public:
    vector<int>fen;
    vector<int>org;
    void update1(int i,int num){
        i=i+1;
        for(;i<fen.size();i=i+(i & -i))
            fen[i]=fen[i]+num;
    }
    NumArray(vector<int>& nums) {
        org=nums;
        fen.resize(nums.size()+1,0);
        for(int i=0;i<nums.size();i++){
            update1(i,nums[i]);
        }
    }
    
    void update(int index, int val) {
        int newValue=val-org[index];
        org[index]=val;
        update1(index,newValue);
    }
    int range(int i){
        int sum=0;
        i=i+1;
        for(;i>0;i=i-(i & -i))
            sum = sum +fen[i];
        return sum;
    }
    int sumRange(int left, int right) {
        return range(right)-range(left-1);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */