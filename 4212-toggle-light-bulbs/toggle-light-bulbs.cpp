class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int size  = bulbs.size() , freq{1};
        sort(bulbs.begin(),bulbs.end());
        vector<int> ret;
        for(int i{1} ; i<size ; i++){
         if(bulbs[i]!=bulbs[i-1]){
            if(freq%2==1){
              ret.push_back(bulbs[i-1]);
            }
         freq = 0;
         }
         freq++;
        }
        if(freq%2==1) ret.push_back(bulbs[size-1]);
        return ret;
    }
};