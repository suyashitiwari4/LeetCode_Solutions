class Solution {
private:
    void solve(vector<int>& nums,vector<int>& ds,int index,vector<vector<int>>& ans){
       ans.push_back(ds);
       for(int i=index;i<nums.size();i++){
        ds.push_back(nums[i]);
        solve(nums,ds,i+1,ans);
        ds.pop_back();
       }

        
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        solve(nums,ds,0,ans);
        return ans;
    }
};