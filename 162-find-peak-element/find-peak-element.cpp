class Solution {
public:
    int findPeakElement(vector<int>& nums) {
      int size = nums.size();
      if(size>=2 && nums[0]>nums[1]) return 0;
     for(int i{1},j{size-2} ; i<=j ; i++&&j--){
        if(nums[i]>nums[i-1]&&nums[i]>nums[i+1]) return i;
        if(nums[j]>nums[j-1]&&nums[j]>nums[j+1]) return j;
     }
     return size-1;
    }
};