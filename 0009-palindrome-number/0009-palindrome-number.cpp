class Solution {
public:
    bool isPalindrome(int x) {
        int Orig = x;
        long long rev = 0;
       while(x>0){
        rev = x%10 + rev*10;
        x = x/10;
        
        }
        if(Orig == rev){
                return true;
            }
            else {
                return false;
            }
        
    }
};