class Solution {
public:
    int longestConsecutive(vector<int>& nums){
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = 0;

        for(int val: st){
            if(!st.count(val-1)){
                int current = val;
                int length = 1;

                while(st.count(current+1)){
                    current++;
                    length++;
                }
                ans = max(ans, length);
            }
        }
        
        return ans;
    }
};