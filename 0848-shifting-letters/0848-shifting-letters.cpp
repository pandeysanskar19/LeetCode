//Solution1 — Brute-Force Prefix Shifting 
// T(n) : O(n^2), S(n) : O(1)
class Solution1 {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int len = s.length();
        int n = shifts.size();
        for(int i = 0;i<n;i++){
            int shift = shifts[i];
            for(int j=0;j<i+1;j++){
                s[j] = 'a' + (s[j] - 'a' + shift) % 26;
            }
        }
        return s;
    }
};

// case 2 : T(n) : O(2*N) , S(n) : O(1). , TotaSum - PrefixSum.
class Solution2 {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int len = s.length();
        int n = shifts.size();
        long long  totalshift =0;
        for(int i =0;i<n;i++){
            totalshift += shifts[i];
        }

        for(int i = 0;i<len;i++){
            if(i > 0) totalshift -= shifts[i-1];
            s[i] = 'a' + (s[i] - 'a' + totalshift) % 26;
        }
        return s;
    }
};

// case 3 : T(n) : O(N) , S(n) : O(1). , Suffix Sum .
class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        long long  shift =0;
        for(int i = n-1; i>= 0;i--){
            shift += shifts[i];
            s[i] = 'a' +(s[i] - 'a' + shift) % 26;
        }
        return s;
    }
};


