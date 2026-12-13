class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int ans = 0;
        int l = 0;
        int r = nums.size() - 1;

        for(int val: nums){
            ans = ans^val;
        }

        return ans;
    }
};