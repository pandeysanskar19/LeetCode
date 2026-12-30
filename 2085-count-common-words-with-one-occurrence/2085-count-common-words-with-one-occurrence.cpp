// T(N) : O(N*(2N)) S(n): O(1).
class Solution1 {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int distinct = 0;
        for (string& str1 : words2) {
            int cnt1 = 0, cnt2 = 0;
            for (string& w : words1) {
                if (w == str1) cnt1++;
            }
            for (string& w : words2) {
                if (w == str1) cnt2++;
            }
            if (cnt1 == 1 && cnt2 == 1) {
                distinct++;
            }
        }
        return distinct;
    }
};

// T(N) : O(3N)) S(n): O(2N).
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int distinct = 0;
        unordered_map<string , int> freq1;
        for(string str : words1){
            freq1[str] ++;
        }

        unordered_map<string, int> freq2;
        for(string str : words2){
            freq2[str] ++;
        }

        for(string s : words1){
            if(freq1[s] == 1 && freq2[s] == 1) distinct++;
        }
        return distinct;
    }
};