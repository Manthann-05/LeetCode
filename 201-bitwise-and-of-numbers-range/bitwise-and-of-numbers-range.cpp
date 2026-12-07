class Solution {
public:
    int bitsCount(int n){
        int cnt = 0;
        while(n>1){
            n/=2;
            cnt++;
        }
        cnt++;
        return cnt;
    }

    int rangeBitwiseAnd(int left, int right) {
        if(left==right) return left;

        int leftCount = bitsCount(left);
        int rightCount = bitsCount(right);

        if(leftCount!=rightCount) return 0;

        int ans = left;
        ++left;
        while(left<=right){
            ans = ans & left;
            if(left!=INT_MAX) left++;
            else break;
        }
        return ans;
    }
};