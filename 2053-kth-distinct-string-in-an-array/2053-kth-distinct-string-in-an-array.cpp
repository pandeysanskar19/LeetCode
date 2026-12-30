class Solution1 {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int size = arr.size();
        int cnt =0;
        for(int i =0; i<size;i++){
            bool found = false;
            for(int j = 0;j<size;j++){
                if(arr[j] == arr[i] && i != j) found = true;
            }
            if(found == false){
                cnt++;
                if(cnt == k) return arr[i];
            }
        }
        return "";
    }
};

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> freq;
        for(string str : arr){
            freq[str]++;
        }

        int distinct = 0;
        for(string str : arr){
            if(freq[str] == 1){
                distinct++;
                if(distinct == k) return str;
            }
        }
        return "";
    }
};