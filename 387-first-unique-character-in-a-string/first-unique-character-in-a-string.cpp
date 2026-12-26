class Solution {
public:
    int firstUniqChar(string s) {
        int size = s.size();
        for(int i{} ; i<size ; i++){
            int j{};
            for( ; j<size ; j++){
               if(s[i]==s[j]&&i!=j) break;
            }
            if(j==size) return i;
        }
        return -1;
    }
};