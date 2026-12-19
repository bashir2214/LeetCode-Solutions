class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ret;
        int size = nums.size() , freq{1};
        if(size==1) return nums;
        sort(nums.begin(),nums.end());
        for(int i{1} ; i<size ; i++){
            if(nums[i]!=nums[i-1]){
                if(freq>size/3) ret.push_back(nums[i-1]);
                freq = 0;
            }
            freq++; 
        }
        if(freq>size/3) ret.push_back(nums[size-1]);
        return ret;
    }
};