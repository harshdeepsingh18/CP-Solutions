class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;

        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                st.insert(s[i]-'0');
            }
        }
            int maxi= -1;
            int second= -1;

        for(auto it:st){
            if(it > maxi){
                second=maxi;
                maxi=it;
            }
            else if(it > second){
                second = it;
            }

        }
        
        return second;
    }
};