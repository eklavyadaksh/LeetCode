class Solution {
public:
    string triangleType(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        int maxi=*max_element(nums.begin(),nums.end());
        if((sum-maxi)>maxi){
        unordered_set<int> st(nums.begin(),nums.end());

    
        if(st.size()==3)return "scalene";
        else if(st.size()==2)return "isosceles";
        else return "equilateral";
        }
        else return "none";
    }
};