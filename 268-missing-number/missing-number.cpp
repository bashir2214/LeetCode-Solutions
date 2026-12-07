class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        long long total = (n*(n+1))/2;
        long long sum{};
        for(int i{} ; i<n ; i++){
            sum+=nums[i];
        }
        return total - sum;
    }
};