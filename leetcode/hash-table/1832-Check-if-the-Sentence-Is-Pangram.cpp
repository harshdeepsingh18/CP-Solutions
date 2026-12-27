class Solution {
public:
    bool checkIfPangram(string sen) {
        unordered_map<int,int> mpp;

        for(int i=0;i<sen.size();i++){
            mpp[sen[i]]++;
        }
        if(mpp.size() == 26) {
            return true;
        }

        return false;
    }
};