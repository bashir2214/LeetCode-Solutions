class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
         vector<int> ret(nums);
         int size = nums.size() , pindex{} , nindex{1};
         for(int i{} ; i<size ; i++){
            if(ret[i]>0){
                nums[pindex] = ret[i];
                pindex+=2;
            }
            else{
                nums[nindex] = ret[i];
                nindex+=2;
            }
         }
         return nums;
    }
};