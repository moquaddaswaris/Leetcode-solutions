class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN && divisor==-1) return INT_MAX;

        long long ans = 0;
        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        while(a>=b){
            int i = 0;
            while(a >= (b<<(i+1))){
                i++;
            }

            ans = ans + (1LL<<i);
            a = a - (b<<i);
        }

        if((dividend<0 && divisor>0) || (dividend>0 && divisor<0)) return -ans;

        return ans;
    }
};