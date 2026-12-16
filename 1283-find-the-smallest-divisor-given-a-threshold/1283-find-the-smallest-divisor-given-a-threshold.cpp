class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = low;

        while(low<=high){
            int mid = low + (high-low)/2;
            int sum = 0;

            for(int num: nums){
                sum = sum + (num+mid-1)/mid;
            }
            if(sum<=threshold){
                high = mid-1;
                ans = mid;
            }
            else low = mid+1;
        }

        return ans;
    }
};