class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int left = 0, right = n - 1;
        for(int i = 0; i < n; i++){
            if(nums[i]==2 && i<=right){
                swap(nums[i],nums[right]);
                right--;
                i--;
            }
            else if(nums[i]==0 && left<=i){
                swap(nums[i],nums[left]);
                left++;
            }
        }
    }
};