class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
       int size = nums.size() , j{size-1} , k{};
       vector<int> temp(size);
       for(int i{} ; i<size ; i++){
        if(nums[i]%2==0){
          temp[k] = 0;
          k++;
        }
        else{
            temp[j] = 1;
            j--;
        }
       } 
       return temp;
    }
};