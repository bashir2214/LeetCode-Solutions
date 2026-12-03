class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int size = nums.size();
        sort(nums.begin(),nums.end());
        for(int i{};i<size-1;++i){
               if(i%2==0&&nums[i]!=nums[i+1]){
                  return nums[i];
               }
        }
        return nums[size-1];
    }
};