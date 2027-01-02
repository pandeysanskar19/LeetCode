class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second =-1;
        for(char c : s){
            if(c >= '0' && c <= '9'){
                if(c - '0' > first){
                    second = first ;
                    first = c -'0';
                } else if(c-'0' < first && c-'0' > second){
                    second = c-'0';
                }
            }
        }   
        return second;
    }
};