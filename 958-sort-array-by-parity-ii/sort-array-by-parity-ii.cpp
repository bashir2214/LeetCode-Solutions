class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int size = nums.size() , even{} , odd{1};
        vector<int> temp(nums);
       for(int i{} ; i<size ; i++){
          if(temp[i]%2==0){
            nums[even] = temp[i];
            even+=2;
          }
          else{
            nums[odd] = temp[i];
            odd+=2;
          }
       }
       return nums;
    }
};