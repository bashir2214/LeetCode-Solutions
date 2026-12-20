class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
       int size = nums.size();
       long long result{};
        for(int i{} ; i<size-1 ; i++){
            int Max = max(nums[i],nums[i+1]);
            int Min = min(nums[i],nums[i+1]);
            for(int j{i+1} ; j<size ; j++){
                if(nums[j]>Max) Max = nums[j];
                if(nums[j]<Min) Min = nums[j];
                result += (Max - Min);

            }
        }
        return result;
    }
};