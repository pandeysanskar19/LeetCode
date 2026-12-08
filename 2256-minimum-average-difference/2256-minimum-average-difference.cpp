// // T(n) : O(N^2) , S(n) : O(1)  , simulation.
// class Solution1 {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int min_index = INT_MAX;
//         int min_diff = INT_MAX;
        
//         int n = nums.size();
//         for(int i =0;i<n;i++){
//             long long  first =0;
//             long long second =0;
//             for(int j = 0;j<n;j++){
//                 if(j<=i){
//                     first += nums[j];
//                 }
//                 else{
//                     second += nums[j];
//                 } 
//             }
//             long long left_avg = first / (i+1);
//             long long right_avg = i == n-1 ? 0 : second / (n-i-1);
//             int diff = abs(left_avg - right_avg);
//             if(min_diff > diff){
//                 min_diff = diff;
//                 min_index = i;
//             }
//         }
//         return min_index;
//     }
// };


// T(N) : O(n) , S(n) : O(n). PrefixSum and SuffixSum Approach
class Solution2 {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum;
        vector<long long > suffixSum;
        long long prefix =0;
        long long  suffix = 0;
        for(int i =0;i<n;i++){
            prefix += nums[i];
            prefixSum.push_back(prefix);
            suffix += nums[n-i-1];
            suffixSum.push_back(suffix);
        }
        
        long long min_diff = LLONG_MAX;
        int min_index = INT_MAX;
        for(int i =0;i<n;i++){
            long long first = prefixSum[i];
            long long second = (i == n-1) ? 0 : suffixSum[n-i-2];
            long long left_avg = first / (i+1);
            long long right_avg = i == n-1 ? 0 : second / (n-i-1);
            long long  diff = abs(left_avg - right_avg);
            if(min_diff > diff){
                min_diff = diff;
                min_index = i;
            } 
        }
    return min_index;
    }
};

// T(N) : O(n) , S(n) : O(1). PrefixSum Approach
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int min_index = INT_MAX;
        long long min_diff = LLONG_MAX;
        long long totalSum = 0;
        for(long long  x: nums){
            totalSum += x;
        }
        long long  first = 0;
        long long second =0;
        for(int i =0;i<n;i++){
            first += nums[i];
            second = totalSum - first;
            
            long long left_avg = first / (i+1);
            long long right_avg = (i == n-1) ? 0: second / (n-i-1);

            long long diff = abs(left_avg - right_avg);
            if(min_diff > diff){
                min_diff = diff;
                min_index = i;
            }
        }
        return min_index;
    }
};

