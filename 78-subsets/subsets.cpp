class Solution {
public:
    void sub(vector<int>& nums,int i,vector<vector<int>>&ans,vector<int>&subset){
        if(i==nums.size()){
            ans.push_back({subset});
            return;
        }
        subset.push_back(nums[i]);
        sub(nums,i+1,ans,subset);
        subset.pop_back();
        sub(nums,i+1,ans,subset);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>subset;
        sub(nums,0,ans,subset);
        return ans;
        
    }
};