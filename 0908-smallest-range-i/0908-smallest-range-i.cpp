class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
           int n  = nums.size();
           int minel = INT_MAX;
           int maxel = INT_MIN;
           for(int i =0;i<n;i++){
            minel = min(nums[i] , minel);
            maxel = max(nums[i] , maxel);
           }
           return max(0 , ((maxel-k)- (minel+k)));
    }
};