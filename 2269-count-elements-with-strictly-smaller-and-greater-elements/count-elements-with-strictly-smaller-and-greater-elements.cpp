class Solution {
public:
    int countElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int size = nums.size();
        if(size<=2) return 0;
        int i{} , j{size-1} , count{};
        while(i<=j){
          if(nums[i]==nums[i+1]){
            i++;
            count++;
          }
          if(nums[j]==nums[j-1]){
           j--;
            count++;
          }
          if(nums[i]!=nums[i+1]&&nums[j]!=nums[j-1]) break;
        }
        if(count==size) return 0;
        return size-count-2;
    }
};