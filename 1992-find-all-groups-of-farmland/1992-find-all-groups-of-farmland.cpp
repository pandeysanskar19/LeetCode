// T(n) : O(m*n) , S(n) : O(n).
class Solution1 {
    int minR , minC, maxR, maxC;
    void dfs(int r , int c, vector<vector<int>>& land){
        int row = land.size();
        int col = land[0].size();
        // boundary visited
        if(r <0 || c<0 || r>= row || c >= col || (land[r][c] ==0)) return ;

        // mark as visited
        land[r][c] = 0;
        minR = min(minR, r);
        minC = min(minC, c);
        maxR = max(maxR , r);
        maxC = max(maxC , c);

        dfs(r + 1, c ,land);
        dfs(r-1,c,land);
        dfs(r , c+1,land);
        dfs( r , c-1, land);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> ans;
        
        for(int i =0;i<rows;i++){
            for(int j =0;j<cols;j++){
                if(land[i][j] == 1){
                    minR = maxR = i;
                    minC =maxC = j;
                    dfs(i,j, land);
                    ans.push_back({
                        minR, minC ,maxR , maxC
                    });
                }
            }
        }
        return ans;
    }
};



// T(n) : O(m*n) , S(n) : O(1).
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> ans;

        for(int i = 0;i<rows;i++){
            for(int j =0 ;j<cols;j++){
                if(land[i][j] == 1 && (i == 0 || land[i-1][j] == 0) && (j == 0 || land[i][j-1] == 0)){
                    int r =i;
                    int c =j;
                    while(r< rows && land[r][j] == 1) r++;
                    while(c < cols && land[i][c] == 1) c++;
                    ans.push_back({i , j, r-1,c-1});
                }
            }
        }
        return ans;
    }
};