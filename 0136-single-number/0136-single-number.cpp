class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = nums[0];
        
        for(int i=1;i<nums.size();i++){
            ans ^= nums[i]; // done using xor because two same number cancel each other in xor rest all single number is left 
        }
    return ans;}
};