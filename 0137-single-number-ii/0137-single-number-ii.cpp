class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans1 = 0;
        int ans2 = 0;
        for(int val : nums){
            ans1 = (ans1 ^ val) & ~ans2 ; 
            ans2 = (ans2 ^ val) & ~ans1 ;
        }
        return ans1;
        
    }
};