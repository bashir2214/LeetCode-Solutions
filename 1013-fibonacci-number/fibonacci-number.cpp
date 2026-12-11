class Solution {
public:
    int fib(int n) {
        if(n<=1) return n;
        if(n<4) return n-1;
        int one{0} , two{1} , ret{};
        for(int i{2} ; i<=n ; i++){
           ret = one+two;
           one = two;
           two = ret; 
        }
        return ret;
    }
};