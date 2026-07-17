// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         sort(nums.begin(),nums.end());
//         int n=nums.size();
//         int right = n-1;
//         int left = 0;
//         while(left<right){
//             int sum=(nums[left]+nums[right]);
//             if(sum == target){
//                 return {left,right};
//             }
//             else if(sum < target){
//                 left++;
//             }
//             else{
//                 right--;
//             }
//         }
//     return {};}
// };
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int x = target - nums[i];
            if (mp.find(x) != mp.end()){
                return {mp[x],i};
            }
            mp[nums[i]] =i;
        }

    return {};}
};

// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         for(int i=0;i<nums.size();i++){
//             for(int j=i+1;j<nums.size();j++){
//                 if (nums[i]+nums[j]== target){
//                     return {i,j};
//                 } 
//             }
//         }
//     return {};}
// };