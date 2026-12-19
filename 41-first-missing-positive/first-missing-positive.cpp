class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
       int size = nums.size() , i{} , j{};
       sort(nums.begin(),nums.end());
       while(i<size && nums[i] <= 0){
        i++;
       } 
       for(; i<size ; i++){
          if(nums[i]==j) continue;
          if(nums[i]!=++j) return j;
       }
       return j+1;
    }
};