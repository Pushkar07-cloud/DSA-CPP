class Solution {
public:                     // Better Approach
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int longest = 1;
        int curr = 1;
        for(int i = 0; i < nums.size()-1;i++){
            if(nums.empty()) return longest = 0;
            else if(nums[i] == nums[i+1]) continue;
            else if(nums[i] == nums[i+1]-1){
                curr++;
            }
            else{
                curr = 1;
            }
            longest = max(longest,curr);
        }
    return longest; }
};

// class Solution {
// public:                      // Optimal Approach told by striver
//     int longestConsecutive(vector<int>& nums) {
//        unordered_set<int> s;
//        int longest = 0;
//        for(auto x : nums){
//         s.insert(x);
//        } 
//        for(auto x : s){
//         if(s.find(x-1) == s.end()){
//             int curr = x;
//             int count = 1;
//             while(s.find(curr+1) != s.end()){
//                 curr++;
//                 count++;
//             } 
//             longest = max(longest,count);
//         }
//        }
//     return longest;}
// };

