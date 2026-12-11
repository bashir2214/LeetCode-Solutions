class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num%2!=0)  return false;
        long long i{2},sum{1};
        while(i*i<=num){
            if(num%i==0){
                sum+=i;
                sum+=num/i;
            }
            i++;
        }
        return (sum==num);
    }
};