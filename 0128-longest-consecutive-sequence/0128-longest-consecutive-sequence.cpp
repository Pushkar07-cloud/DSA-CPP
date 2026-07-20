class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int> s;
       int longest = 0;
       for(auto x : nums){
        s.insert(x);
       } 
       for(auto x : s){
        if(s.find(x-1) == s.end()){
            int curr = x;
            int count = 1;
            while(s.find(curr+1) != s.end()){
                curr++;
                count++;
            } 
            longest = max(longest,count);
        }
       }
    return longest;}
};

// class Solution {
// public:
//     int longestConsecutive(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//         int longe = 1;
//         int curr = 1;
//         for(int i = 0; i < nums.size()-1;i++){
//             if(nums.empty()) return longe = 0;
//             else if(nums[i] == nums[i+1]) continue;
//             else if(nums[i] == nums[i+1]-1){
//                 curr++;
//             }
//             else{
//                 curr = 1;
//             }
//             longe = max(longe,curr);
//         }
//     return longe; }
// };