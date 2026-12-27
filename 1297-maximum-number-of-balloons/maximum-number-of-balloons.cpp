class Solution {
public:
    int maxNumberOfBalloons(string text) {
       int b{} , a{} , l{} , o{} , n{} , single{} , duoble{};
       for(int i{} ; text[i]!='\0' ; i++){
        if(text[i]=='b') b++;
        if(text[i]=='a') a++;
        if(text[i]=='l') l++;
        if(text[i]=='o') o++;
        if(text[i]=='n') n++;
       }
       single = min(b,min(a,n));
       duoble = min(l,o);
       while(single>0){
        if(single*2<=duoble) return single;
        single--;
       }
       return 0;
    }
};