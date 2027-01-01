// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
       for(int i{1} , j{n} ; i<=j ; i++ && j--){
        if(isBadVersion(i)==true) return i;
        if(isBadVersion(j)==true && isBadVersion(j-1)==false) return j;
       } 
       return n;
    }
};