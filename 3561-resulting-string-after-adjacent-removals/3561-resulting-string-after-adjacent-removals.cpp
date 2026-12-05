// Simulation : T(n) : O(n^2) s(n) = O(1).
class Solution1 {
public:
    bool isConsecutive(char a , char b){
        int diff = abs(a-b);
        return diff == 1 || diff == 25;
    }
    string resultingString(string s) {
        int len = s.length();
        int i =0;
        while(i+1 < len){
            if(isConsecutive(s[i],s[i+1])){
                s.erase(i,2);
                if(i>0) i--;
            }else{
                i++;
            }
        }
        return s;
    }
};

// Stack workflow : T(n) : O(n) s(n) = O(1).
class Solution {
public:
    string resultingString(string s){
        string ans ;
        for(char c : s){
            if(!ans.empty() && (abs(ans.back() - c) == 1 || abs(ans.back()-c) == 25)){
                ans.pop_back();
            }else{
                ans.push_back(c);
            }
        }
        return ans;
    }
};