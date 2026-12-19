class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int a=s.size();
       int b=words.size();
       int i{};
       int j{};
       while(i<a && j<b){
        string str=words[j];
        for(int k{}; k<str.size(); k++,i++){
            if(str[k]!=s[i])
            return false;
        }       
        j++; 
       }
       if(i<a)
       return false;

       return true;
    }
};