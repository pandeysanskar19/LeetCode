// solution 1:  T(N) : O(N * M), S(n) : O(1) , Simulation.

class Solution1 {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        for(int i =0;i<n;i++){
            for(auto& p: operations){
                if(p[0] == nums[i]){
                    nums[i] = p[1];
                }
            }
        }
        return nums;
    }
};

// solution 2 T(N) : O(N + M) S(n) : O(n), Hashing.
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int , int> mpp;
        for(int i =0;i<n;i++){
            mpp[nums[i]] = i;
        }

        for(auto& p: operations){
            int oldval = p[0];
            int newval = p[1];
            int idx = mpp[oldval];

            nums[idx] = newval;
            mpp.erase(oldval);
            mpp[newval] = idx;
        }
        return nums;
    }
};