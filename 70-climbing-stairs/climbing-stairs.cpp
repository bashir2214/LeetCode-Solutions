class Solution {
public:
    int climbStairs(int n) {
        int ans{} , first{0} , second{1};
       for(int i{1} ; i<=n ; i++){
          ans = first+second;
          first = second;
          second = ans;
       }
       return ans;
    }
};