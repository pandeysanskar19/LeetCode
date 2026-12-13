class Solution {
public:
    string replaceDigits(string s) {
        int len = s.length();
        for(int i = 0;i<len;i++){
            if(i % 2 == 1){
                s[i] = s[i-1]+(s[i]-'0');
            }
        }
        return s;
    }
};