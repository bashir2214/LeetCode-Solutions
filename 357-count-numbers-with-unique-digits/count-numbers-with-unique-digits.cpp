class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n==0) return 1;
        int digits{10} , count{9} , prev{9};
        while(n>1){
          prev*=count;
          digits+=prev;
          n--;
          count--;  
        }
        return digits;
    }
};