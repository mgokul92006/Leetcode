class NumArray {
public:
    vector<int>seg,arr;
    void build(int ind,vector<int>&nums,int i,int j){
        if(i==j){
            seg[ind]=nums[i];
            return;
        }
        int m=(i+j)/2;
        build(ind*2+1,nums,i,m);
        build(ind*2+2,nums,m+1,j);
        seg[ind]=seg[ind*2+1]+seg[ind*2+2];
    }
    int query(int ind,int l,int r,int left,int right){
        if(r<left || right<l)
        return 0;
        if(l>=left && r<=right)
        return seg[ind];
        int m=(l+r)/2;
        return query(ind*2+1,l,m,left,right)+query(ind*2+2,m+1,r,left,right);
    }
    void update1(int pos,int val,int ind,int i,int j){
        if(i==j){
            seg[ind]=val;
            return;
        }
        int m=(i+j)/2;
        if(pos<=m){
            update1(pos,val,ind*2+1,i,m);
        }
        else
            update1(pos,val,ind*2+2,m+1,j);
        seg[ind]=seg[ind*2+1]+seg[ind*2+2];
    }
    NumArray(vector<int>& nums) {
        arr=nums;
        seg.resize(nums.size()*4,0);
        build(0,nums,0,nums.size()-1);
    }
    
    void update(int index, int val) {
        update1(index,val,0,0,arr.size()-1);
    }
    
    int sumRange(int left, int right) {
        return query(0,0,arr.size()-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */