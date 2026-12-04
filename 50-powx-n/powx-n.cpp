class Solution {
public:
    double myPow(double x, int n) {
        if(n==0||x==1) return 1;
         long long m = (n>=0)?n:1LL*n*-1;
         double y{1};
        while(m>0){
            if(m%2!=0){
            y*=x;
            }
            x*=x;
            m/=2;
        }
        return (n>0)?y:1/y;
    }
};