class Solution {
public: void solve(int idx, vector<int>& nums,
               vector<int>& temp,
              vector<vector<int>>& ans, int target) {
                if (target == 0) {
    ans.push_back(temp);
    return;
}
       for(int i=idx;i<nums.size();i++){
              if(nums[i]>target)break;
              if (i > idx && nums[i] == nums[i - 1]) continue;

              temp.push_back(nums[i]);
              solve(i+1,nums,temp,ans,target-nums[i]);
              temp.pop_back();
       }
        
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
 vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());

        solve(0, nums, temp, ans, target);
        


        return ans;
    }
};