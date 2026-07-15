class Solution {
public:
    int missingNumber(vector<int>& nums) {          // Optimal Approach
        int ans = nums.size();
        for(int i=0;i<nums.size();i++){
            ans ^= i;
            ans ^= nums[i];
        }
    return ans;}
};

// class Solution {         Better Approach
// public:
//     int missingNumber(vector<int>& nums) {
//         int n = nums.size();
//         int actual =0;
//         int needed = (n*(n+1))/2;
//         for(int i=0;i<nums.size();i++){
//             actual += nums[i];
//         }
//     return needed-actual;}
// };

// class Solution {            Brute Approach
// public:
//     int missingNumber(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//          if(nums[0]!=0){
//                 return 0;
//             }
//         for(int i=0;i<nums.size()-1;i++){
//             if(nums[i+1] != nums[i]+1){
//                 return nums[i]+1;
//             }
//         }
//    return nums.size() ; }
// };