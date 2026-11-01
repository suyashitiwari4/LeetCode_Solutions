class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int max_val=nums[0];
        int ans=INT_MIN;
        for(int j=k;j<nums.size();j++){
            max_val=max(max_val,nums[j-k]);//bring element to runing max windowk;
            ans=max(ans,max_val+nums[j]);//find maax_sum using best available first element and nums[j]
        }
        return ans;
    }
};