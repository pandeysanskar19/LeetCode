class Solution1 {
private:
    bool backtrack(vector<vector<int>>& pairs, vector<bool>& used,vector<vector<int>>& current){
        if(current.size() == pairs.size()){
            return true ;
        }

        for(int i =0;i<pairs.size();i++){
            if(used[i]) continue;
            if(current.empty() || current.back()[1] == pairs[i][0]){
                used[i] = true;
                current.push_back(pairs[i]);
                if(backtrack(pairs, used, current)){
                return true;
                }

                current.pop_back();
                used[i] = false;
            }
        }
        return false;
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        vector<bool> used(n,false);
        vector<vector<int>> current;

        backtrack(pairs, used, current);
        return current;
    }
};



class Solution {
    unordered_map<int, vector<int>> adj;
    vector<int> path;

    void dfs(int u) {
        auto& neighbors = adj[u];
        while (!neighbors.empty()) {
            int v = neighbors.back();
            neighbors.pop_back();
            dfs(v);
        }
        path.push_back(u);
    }

public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> inDeg, outDeg;
        adj.reserve(pairs.size());

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            outDeg[p[0]]++;
            inDeg[p[1]]++;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }

        dfs(startNode);
        reverse(path.begin(), path.end());

        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (int i = 0; i + 1 < path.size(); ++i) {
            result.push_back({path[i], path[i + 1]});
        }
        return result;
    }
};