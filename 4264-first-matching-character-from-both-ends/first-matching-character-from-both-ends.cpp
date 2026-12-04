class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
   for(int  i{};i<n;i++){
            if(s[i]==s[n-i-1]){
                return i;
                break;
            }
            
        }
      return -1;
    }
};