class Solution {
private:
    vector<int> findNse(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        for(int i =n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans.push_back(n);
            }
            else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

    vector<int> findPse(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        for(int i =0;i<n;i++){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans.push_back(-1);
            }
            else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        return ans;
    }

    vector<int> findNge(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        for(int i =n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans.push_back(n);
            }else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    vector<int> findPge(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        for(int i = 0;i<n;i++){
            while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans.push_back(-1);
            }else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        return ans;
    }

    long long subarrayMinimum(vector<int>& nums){
        int n = nums.size();
        vector<int> Nse(n);
        vector<int> Pse(n);
        long long total =0;

        Nse = findNse(nums);
        Pse = findPse(nums); 
        for(int i =0;i<n;i++){
            int left = i - Pse[i];
            int right = Nse[i] - i;
            long long contribution = nums[i] * (1LL * left *right);
            total += contribution;
        }
        return total;
    }

    long long subarrayMaximum(vector<int>& nums){
        int n = nums.size();
        vector<int> Nge(n);
        vector<int> Pge(n);
        long long total =0;

        Nge = findNge(nums);
        Pge = findPge(nums);
        for(int i = 0;i<n;i++){
            int left = i - Pge[i];
            int right = Nge[i] - i;
            long long contribution = nums[i] *(1LL * left * right);
            total += contribution;
        }
        return total ;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long totalMin = subarrayMinimum(nums);
        long long totalMax = subarrayMaximum(nums);
        return (totalMax - totalMin);
    }
};