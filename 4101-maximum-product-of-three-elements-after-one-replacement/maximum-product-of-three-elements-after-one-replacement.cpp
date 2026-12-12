class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mult = 1;
        sort(nums.begin(), nums.end());
        int l = 0, h = nums.size()-1;

        if(abs(nums[l])>=abs(nums[h])){
            mult *= abs(nums[l]);
            l++;
        }
        else{
            mult *= abs(nums[h]);
            h--;
        }

        if(abs(nums[l])>=abs(nums[h])) mult *= abs(nums[l]);
        else mult *= abs(nums[h]);

        return mult * 100000;
    }
};