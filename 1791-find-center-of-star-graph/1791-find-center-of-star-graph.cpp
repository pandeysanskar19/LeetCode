class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int rows = edges.size();
        int cols = edges[0].size();
        unordered_map<int, int> mpp;
        for(int r = 0;r<rows;r++){
            for(int c = 0;c<cols;c++){
                mpp[edges[r][c]]++;
            }
        }
        int maxi =INT_MIN;
        int center=0;
        for(auto& [w , count] : mpp){
            if(count > maxi){
                maxi = count;
                center = w;
            }
        }
        return center;
    }
};