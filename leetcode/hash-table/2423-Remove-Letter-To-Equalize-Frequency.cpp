class Solution {
public:
    bool equalFrequency(string word) {
        unordered_map<char,int> mpp;

        for(int i=0;i<word.size();i++){
            mpp[word[i]]++;
        }

        for(int i=0;i<word.size();i++){
            mpp[word[i]]--;
        
            set<int> st;

        for(auto it:mpp){
            if(it.second>0){
                st.insert(it.second);

            }
           }
            if(st.size()==1){
                return true;
            }

            mpp[word[i]]++;
        }
        return false;
    }
};