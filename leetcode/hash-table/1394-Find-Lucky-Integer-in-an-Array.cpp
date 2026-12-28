class Solution {
public:
    int findLucky(vector<int>& arr) {
    vector<int> ans;
    unordered_map<int,int> mpp;

    for(int i=0;i<arr.size();i++){
        mpp[arr[i]]++;
    }

    for(auto it:mpp){
        if(it.first==it.second){
            ans.push_back(it.first);
        }
    }

    if(ans.size()==0){
        return -1;
    }

    sort(ans.begin(),ans.end());
    return ans[ans.size()-1];
   }
};