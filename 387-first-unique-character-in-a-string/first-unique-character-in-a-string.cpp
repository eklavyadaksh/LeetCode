class Solution {
public:
    int firstUniqChar(string s) {
        int ans=-1;
        unordered_map<char,int> mp;
        for(auto x:s){
            mp[x]++;
        }
        for(int i=0;i<s.size();i++){
            if(mp[s[i]]==1 && i>ans){
                ans=i;
                break;}
        }
  return ans;  }
};