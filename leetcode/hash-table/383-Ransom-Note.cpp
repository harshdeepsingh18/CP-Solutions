class Solution {
public:
    bool canConstruct(string ran, string mag) {
         unordered_map<char,int> mpp;

         for(int i=0;i<mag.size();i++){
            mpp[mag[i]]++;
          }

         for(int i=0;i<ran.size();i++){
            if(mpp[ran[i]]==0){
                return false;
            }
              mpp[ran[i]]--;
         }
         return true;

    }
};