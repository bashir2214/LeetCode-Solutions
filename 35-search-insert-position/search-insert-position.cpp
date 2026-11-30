class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int size = nums.size();
        int i{} , j{size-1} , middle{};
        while(i<=j){
            middle = i+(j-i)/2;
            if(nums[middle]>=target){
               j = middle-1 ;
            }
           else{
            i = middle+1;
           }
        }
        return i;
    }
};