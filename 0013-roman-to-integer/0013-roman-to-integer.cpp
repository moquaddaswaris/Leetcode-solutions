class Solution {
public:
    int romanToInt(string s) {
        int intNum = 0;
        unordered_map<char, int> mp = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        for (int i=0; i<s.length(); i++){
            if (i+1<s.length() && mp[s[i]] < mp[s[i+1]]){
                intNum = intNum - mp[s[i]];
            }
            
            else intNum += mp[s[i]];
        }

        return intNum;
    }
};