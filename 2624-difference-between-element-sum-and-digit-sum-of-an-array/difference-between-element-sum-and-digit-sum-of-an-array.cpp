class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
     int size = nums.size() , esum{} , dsum{};
     for(int i{} ; i<size ; i++){
        esum+=nums[i];
        if(nums[i]<10) dsum+=nums[i];
        else{
            while(nums[i]>0){
                dsum+=nums[i]%10;
                nums[i]/=10;
            }
        }
     }
     return  abs(esum-dsum);   
    }
};