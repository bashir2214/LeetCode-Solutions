class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int odd{} , even{},gcd{};
        odd  = n*(n+1);
        even  = n*n;
     int i{1};
     while(i<=odd/2||i<=even/2){
        if(odd%i==0&&even%i==0){
            gcd = i;
        }
        i++;
     }
     return gcd;
    }
};