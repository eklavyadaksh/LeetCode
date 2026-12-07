class Solution {
public:
void solve(int idx, vector<int>& nums,
               vector<int>& temp,
            set<vector<int>>& ans) {
                if (idx == nums.size()) {
        
                ans.insert(temp);
          
            return;
        }

    
            temp.push_back(nums[idx]);
            solve(idx+1, nums, temp, ans);
            temp.pop_back();
     

        solve(idx + 1, nums, temp, ans);
        
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
       set<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());

        solve(0, nums, temp, ans);
        vector<vector<int>>result(ans.begin(),ans.end());


        return result;
    }
};