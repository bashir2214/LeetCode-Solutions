class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
       int size = nums.size() , sum{};
       if(size == 1) return nums[0];
       sort(nums.begin() , nums.end());
       if(nums[0]!=nums[1]) sum+=nums[0];
       for(int i{1} ; i<size-1 ; i++){
        if(nums[i]!=nums[i-1]&&nums[i]!=nums[i+1]) sum+=nums[i];
       }
       if(nums[size-1]!=nums[size-2]) sum+=nums[size-1];
      return sum;
    }
};