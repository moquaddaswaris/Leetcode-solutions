class Solution {
public:
    vector<int> twoSum(vector<int> nums, int target){
        unordered_map<int, int> mp;

        for(int i=0;i<nums.size();i++){
            int secondNum = target - nums[i];

            if(mp.find(secondNum) != mp.end()){
                return {i, mp[secondNum]};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
};