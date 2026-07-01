class Solution {
public:
long revnum=0;
    int reverse(int x) {
        while(x){
            
        int ld = x%10;
        revnum = (revnum*10) + ld;
        x = x/10;
        if(revnum > INT_MAX || revnum < INT_MIN) return 0; // this is for the overflow condition we return 0 when the long is overflowed
        }
    return revnum;
    }
};