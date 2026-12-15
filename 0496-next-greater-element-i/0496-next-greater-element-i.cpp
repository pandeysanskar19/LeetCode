class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i =0;i<nums1.size();i++){
            int num1 = nums1[i];
            for(int j =0;j<nums2.size();j++){
                if(num1 == nums2[j]){
                    bool found = false;
                    for(int k = j+1 ; k<nums2.size();k++){
                        if(nums2[k] > num1){
                            ans.push_back(nums2[k]);
                            found = true;
                            break;
                        }
                    }
                    if(!found){
                        ans.push_back(-1);
                    }
                    break;
                }
            }
        }
        return ans;
    }
};


class Solution2{
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nge;
        stack<int> st;
        for(int i = nums2.size()-1;i>=0;i--){
            while(!st.empty() && st.top() <= nums2[i]){
                st.pop();
            }
            nge[nums2[i]] = st.empty() ? -1 : st.top();
            st.push(nums2[i]);
        }
        vector<int> ans;
        for(int i = nums1.size()-1;i>=0;i--){
            ans.push_back(nge[nums1[i]]);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};