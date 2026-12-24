class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int sum=0;
        int maxaltitude=0;
        for (int i=0;i<gain.size();i++){
            sum=sum+gain[i];
            maxaltitude=max(sum,maxaltitude);
        }
        return maxaltitude;
    }
};