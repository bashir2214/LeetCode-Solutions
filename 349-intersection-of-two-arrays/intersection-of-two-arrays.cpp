class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> temp;
        int size1 = nums1.size() , size2 = nums2.size() , t{-1};
        sort(nums1.begin(),nums1.end());
        for(int i{} ; i<size1 ; i++){
            if(nums1[i]==t) continue;
            for(int j{} ; j<size2 ; j++){
              if(nums1[i]==nums2[j]){
                temp.push_back(nums1[i]);
                break;
              }
        }
         t = nums1[i];
        }
        return temp;
    }
};