class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>nextgreat;
        stack<int>st;
        for(int curr:nums2){
            while(!st.empty() && curr>st.top()){
                nextgreat[st.top()]=curr;
                st.pop();
            }
            st.push(curr);
        }
        while(!st.empty()){
            nextgreat[st.top()]=-1;
            st.pop();
        }
        vector<int>ans;
        ans.reserve(nums1.size());
            for(int i: nums1){
                ans.push_back(nextgreat[i]);
            }
        
        return ans;
        
    }
};