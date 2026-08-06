class Solution {
public:
    int smallestNumber(int n, int t) {
        while(1){
            int temp =n;
            int digitmul = 1;
            while (temp > 0){
                int rem = temp % 10;
                digitmul *= rem;
                temp /= 10;
            }
            if(digitmul % t == 0){
                return n;
            }
            n++;
        }
    }
};