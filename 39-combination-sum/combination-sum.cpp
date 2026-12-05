class Solution {
public:
    void solve(int idx, vector<int>& nums,
               vector<int>& temp,
               vector<vector<int>>& ans,int target) {
          if (target == 0) {
    ans.push_back(temp);
    return;
}
 if (idx == nums.size() || target < 0)
    return;

        if (idx == nums.size() && target==0) {
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[idx]);
        target-=nums[idx];
        solve(idx, nums, temp, ans,target);

        temp.pop_back();
        target+=nums[idx];
        solve(idx + 1, nums, temp, ans,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, nums, temp, ans,target);

        return ans;
    }
};