class Solution {
public:
    int minDeletion(string s, int k) {
        int len = s.length();
        unordered_map<char,int> mpp;
        for(char c: s){
            mpp[c]++;
        }
        int distinct = mpp.size();
        if(distinct <= k) return 0;

        vector<int> freq;
        for(auto& mp : mpp){
            freq.push_back(mp.second);
        }
        sort(freq.begin(), freq.end());
        int del = 0;
        for(int i =0;i<distinct -k; i++){
            del += freq[i];
        }
        return del;
    }
};