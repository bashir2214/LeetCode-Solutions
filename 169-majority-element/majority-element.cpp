class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int size = nums.size(), j{};
       sort(nums.begin(), nums.end());
       for(int i{} ; i<size ; i=j){
          for(j=i+1 ; j<size && nums[j]==nums[i] ;j++){
           }
            if(j-i>size/2){
                return nums[i];
            }
        } 
        return -1;   
    }
};