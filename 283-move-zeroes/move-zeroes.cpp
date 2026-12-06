class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int size = nums.size() , k{size};
        for(int i{} ; i<k ; i++){
            if(nums[i]==0){
                for(int j{i} ; j<k-1 ; j++){
                    nums[j] = nums[j+1];
                }
                nums[k-1] = 0;
                k--;
                i--;
            }
        }
    }
};