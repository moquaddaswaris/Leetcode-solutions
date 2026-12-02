class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n - 1;

        vector<int> ans(n);
        int i = r;
        while(l<=r){
            if(nums[l]*nums[l] < nums[r]*nums[r]){
                ans[i] = nums[r]*nums[r];
                r--;
                i--;
            }
            else{
                ans[i] = nums[l]*nums[l];
                l++;
                i--;
            }
        }

        return ans;
    }
};