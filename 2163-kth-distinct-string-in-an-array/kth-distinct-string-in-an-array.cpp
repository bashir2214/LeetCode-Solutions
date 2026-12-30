class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       int size = arr.size();
       for(int i{} ; i<size ; i++){
        int j{};
        for( ; j<size ; j++){
            if(j!=i && arr[j]==arr[i]) break;
        }
        if(j==size) k--;
        if(k==0) return arr[i];
       }
       return "";
    }
};