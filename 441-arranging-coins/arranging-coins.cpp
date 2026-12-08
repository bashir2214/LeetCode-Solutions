class Solution {
public:
    int arrangeCoins(int n) {
       long long i{} , sum{};
        while(sum<=n){
             i++;
            sum+=i;
        }
      return i-1;
    }
};