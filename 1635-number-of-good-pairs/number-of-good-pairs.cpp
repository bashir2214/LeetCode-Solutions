class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
      int s = nums.size() , count{};
      for(int i{} ; i<s-1 ; ++i){
        for(int j{i+1} ; j<s ; ++j){
            if(nums[i]==nums[j]) count++;
        }
      }
      return count;  
    }
};