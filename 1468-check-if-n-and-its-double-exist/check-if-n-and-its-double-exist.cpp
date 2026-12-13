class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
       int size = arr.size();
       for(int i{} ; i<size ; i++){
        for(int j{} ; j<size ; j++){
            if(i==j) continue;
            if(arr[i] == 2*arr[j]){
                return true;
            }
        }
       }
       return false; 
    }
};