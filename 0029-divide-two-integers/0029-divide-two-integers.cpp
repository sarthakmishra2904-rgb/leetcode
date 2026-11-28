class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN &&divisor ==-1)
        return INT_MAX;

         bool isNeg =(dividend<0)^(divisor<0);

         long long dvd=llabs(dividend);
         long long div=llabs(divisor);
         long long quotient=0;

         while(dvd>=div){
            long long temp =div, mul= 1;
            while(dvd >=(temp<<1)) {
                temp <<=1;
                mul <<=1;
            }
            dvd -=temp;
            quotient +=mul;
        }
        
        return isNeg ?-quotient : quotient;
         }
};