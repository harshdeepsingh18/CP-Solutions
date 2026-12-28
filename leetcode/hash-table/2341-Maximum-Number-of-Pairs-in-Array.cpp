class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {      
    int pairs=0;
    int leftover=0;

    unordered_map<int,int> mp;
      for(int i=0;i<nums.size();i++){
        mp[nums[i]]++;
      }

      for(auto it:mp){
        pairs+=it.second/2;
        leftover+=it.second%2;
      }

    vector<int> ans;
    ans.push_back(pairs);
    ans.push_back(leftover);

    return ans;
   }
};