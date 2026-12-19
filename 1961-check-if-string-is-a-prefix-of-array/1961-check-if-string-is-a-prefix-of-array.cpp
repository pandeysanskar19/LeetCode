class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string prefix = "";
        for(int i=0;i<n;i++){
            prefix += words[i];
            if(s == prefix) return true;
        }
        return false;
    }
};