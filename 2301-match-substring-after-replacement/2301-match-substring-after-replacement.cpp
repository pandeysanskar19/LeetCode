class Solution1 {
private:
    bool check(string s, string sub , int start , vector<vector<char>>& mappings){
        int m = sub.length();
        for(int j =0;j<m;j++){
            if(sub[j] == s[start+j]) continue;

            bool found = false;
            for(auto& p:mappings){
                if(p[0] == sub[j] && p[1]== s[start+j]){
                    found = true;
                    break;
                }
            }

            if(found != true) return false;
        }
        return true;
    }
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();
        for(int i =0;i<=n-m;i++){
            if(check(s , sub , i,mappings)) return true;
        }
        return false;
    }
};



class Solution {
private:
    bool check(string s, string sub , int start , bool canReplace[128][128]){
        int m = sub.length();
        for(int j =0;j<m;j++){
            if(sub[j] == s[start+j]) continue;
            if(!canReplace[sub[j]][s[start+j]]) return false;
        }
        return true;
    }
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();

        bool canReplace[128][128] ={};

        for(auto& p: mappings){
            canReplace[p[0]][p[1]] = true;
        }

        for(int i =0;i<=n-m;i++){
            if(check(s , sub , i,canReplace)) return true;
        }
        return false;
    }
};