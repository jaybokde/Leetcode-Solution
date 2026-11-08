class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int freq = 0;
        int ans = 0;

        for (int val : nums) {
            if (freq == 0) {
                ans = val;
            }

            if (ans == val) {
                freq++;
            }
            else {
                freq--;
            }
        }

        return ans;
    }
};