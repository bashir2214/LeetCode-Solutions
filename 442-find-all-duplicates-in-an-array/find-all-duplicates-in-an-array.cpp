class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int size = nums.size();
        vector<int> temp;
        sort(nums.begin(),nums.end());
        for(int i{1} ; i<size ; i++){
            if(nums[i]==nums[i-1]){
                temp.push_back(nums[i]);
            }
        }
           return temp;
    }
};