class Solution {
public:
    bool check(vector<int>& nums) {
        int count =0;       //counting bad pairs like their should be only one bad pair or none 
       int n=nums.size();
       for(int i=1;i<nums.size();i++){
        if(nums[i-1] > nums[i]){
        count++;
       }
       }
       if(nums[n-1] > nums[0]){
        count++;
       } 
       int ans = false;
       if(count <= 1){
        ans = true;
       }
    return ans;}
    };


// class Solution {                this is whole reverse we find the good pairs and then check that we should have either n number of good pairs or n-1 good pairs as one bad pair is accepted
// public:
//     bool check(vector<int>& nums) {
//        int count =0;
//        int n=nums.size();
//        for(int i=1;i<nums.size();i++){
//         if(nums[i-1] <= nums[i]){
//         count++;
//        }
//        }
//        if(nums[n-1] <= nums[0]){
//         count++;
//        } 
//        int ans = false;
//        if(count == n || count ==(n-1)){
//         ans = true;
//        }
//     return ans;}
// };