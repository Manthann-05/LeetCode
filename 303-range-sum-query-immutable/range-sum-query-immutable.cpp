class NumArray {
public:
    vector<int> tmp;
    NumArray(vector<int>& nums) {
        int n = nums.size();
        for(int i = 1; i < n; i++){
            nums[i] += nums[i-1];
        }
        tmp = nums;
    }
    
    int sumRange(int left, int right) {
        if(left==0) return tmp[right];
        return tmp[right] - tmp[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */