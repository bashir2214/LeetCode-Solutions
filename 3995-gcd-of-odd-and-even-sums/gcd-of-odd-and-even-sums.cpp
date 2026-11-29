class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int odd{} , even{},r{};
        odd  = n*(n+1);
        even  = n*n;
     
     while(odd!=0){
         r = even%odd;
        even = odd;
        odd = r;
     }
     return even;
    }
};