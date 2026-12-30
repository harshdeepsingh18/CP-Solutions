class Solution {
public:
    int findGCD(vector<int>& nums) {
         int smallest = *min_element(nums.begin(), nums.end());
         int largest = *max_element(nums.begin(), nums.end());
         
         int gcd=1;
          
        for(int i=1;i<=smallest;i++){

            if(smallest % i == 0 && largest % i == 0) {
                gcd = i;
            }
        }
        return gcd;
    }
};