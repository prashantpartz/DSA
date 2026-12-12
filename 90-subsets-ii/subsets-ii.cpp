class Solution {
public:
    void sub(vector<vector<int>>&ans,vector<int>&subs,int i,vector<int>nums){
        sort(nums.begin(),nums.end());
        if(i==nums.size()){
            ans.push_back(subs);
            return;
        }
        subs.push_back(nums[i]);
        sub(ans,subs,i+1,nums);
        subs.pop_back();
        int idx = i+1;
        while(idx<nums.size()&&nums[idx]==nums[idx-1]){
            idx++;
        }
        sub(ans,subs,idx,nums);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>subs;
        vector<vector<int>>ans;
        sub(ans,subs,0,nums);
        return ans;
        
    }
};