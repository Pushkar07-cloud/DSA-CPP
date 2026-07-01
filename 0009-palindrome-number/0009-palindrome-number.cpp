class Solution {
public:
    bool isPalindrome(int x) {
        int orignum = x;
        long revnum = 0;
        while(x > 0){
            int ld = x%10;
            revnum= (revnum*10)+ ld;
            x = x/10;
            // if (x>INT_MAX || x<INT_MIN) return 0;
      }
        
   return (revnum==orignum); 
    };
};
 // {
//         if (x < 0 || (x % 10 == 0 && x != 0)) {
//             return false;
//         }

//         int reversedHalf = 0;

//         while (x > reversedHalf) {
//             reversedHalf = reversedHalf * 10 + x % 10;
//             x /= 10;
//         }

//         return x == reversedHalf || x == reversedHalf / 10;
//     } ye optimised version hai isme hum half numbers tk hi check krte hai aur sarre edge overflow cases remove kr dete hai