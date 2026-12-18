class Solution {
public:
    void sortColors(vector<int>& nums) {
        int size = nums.size();
        for(int i{} ; i<size ; i++){
             int temp{};
            for(int j{i+1} ; j<size ; j++){
                if(nums[j]<=nums[i]){
                    temp = nums[i]; 
               nums[i] = nums[j];
               nums[j] = temp;
                } 
            }
        }
    }
};