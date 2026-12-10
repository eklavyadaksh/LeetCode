class Solution {
public:
void solve(int idx, vector<int>& nums,
               vector<int>& temp,
              vector<vector<int>>& ans, int target,int k) {
                if (target == 0 && temp.size()==k) {
    ans.push_back(temp);
    return;
}
       for(int i=idx;i<nums.size();i++){
              if(nums[i]>target)break;
              if (i > idx && nums[i] == nums[i - 1]) continue;

              temp.push_back(nums[i]);
              solve(i+1,nums,temp,ans,target-nums[i],k);
              temp.pop_back();
       }
        
    }
    vector<vector<int>> combinationSum3(int k, int n) {
         vector<vector<int>> ans;
         vector<int> nums={1,2,3,4,5,6,7,8,9};
        vector<int> temp;
        sort(nums.begin(),nums.end());

        solve(0, nums, temp, ans, n,k);
        


        return ans;
    }
};