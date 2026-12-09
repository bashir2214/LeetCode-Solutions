class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int size = nums.size() , val{};
        sort(nums.begin(),nums.end());
        for(int i{};i<size;i++){
            if(nums[i]<=val) continue;
            if(nums[i]!=++val){
                return val;
            }
        }
        return val+1;
    }
};