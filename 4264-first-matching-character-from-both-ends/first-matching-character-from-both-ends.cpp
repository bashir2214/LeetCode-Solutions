class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for(int i{} , j{n-1} ; i<=j ; i++ && j--){
            if(s[i]==s[n-i-1]){
                return i;
            }
        }
      return -1;
    }
};