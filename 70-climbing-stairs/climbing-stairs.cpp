class Solution {
public:
    int climbStairs(int n) {
       int m1=1,m2=0,sum=0;
       for(int i=1 ; i<=n ; i++){
        sum = m1+m2;
        m2 = m1;
        m1 = sum;
       }
       return sum;
    }
};