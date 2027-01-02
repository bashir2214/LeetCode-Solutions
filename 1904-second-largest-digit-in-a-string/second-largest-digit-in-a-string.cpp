class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        char max1{47};
        char max2{47};
        sort(s.begin() , s.end());
        for(int i{}; i<n ;i++){
            if(s[i] <='9' && s[i]>='0'){
                if(s[i]>max1){
                    max2=max1;
                    max1=s[i];
                }
            }
        }
        return max2-48;
    }
};