class Solution {
public:
    int majorityElement(vector<int>& nums) {          // de moorve vooting algo 
        int n = nums.size();
        int count =0;
        int element;
        for(int i=0;i<n;i++){
            if(count == 0){
                count++;
                element = nums[i];
            }
            else if(nums[i] == element){
                count++;
            }
            else{
                count--;
            }
        }
        int cnt1 = 0;           //verifying the element ki woh sahi hai ya nhi 
        for(int i=0;i<n;i++){
            if(nums[i] == element){
                cnt1++;
            }
        }
        if (cnt1 > n/2){
            return element;
        }
   return -1;}
};

// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         unordered_map<int,int> mp;
//         int maj=0;
//         int nby2 = (nums.size())/2;
//         for(auto it : nums){
//             mp[it]++;
//         }
//         for(auto it: mp){
//             if(it.second>nby2) return it.first ;
//         }
//     return -1;}
// };

// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         int n=nums.size();
//         for (int i=0;i<nums.size();i++){
//             int count = 0;
//             for(int j=0;j<nums.size();j++){
//             if(nums[i] == nums[j]){
//                 count++;
//             }
//         }
//             if(count > (n/2)){
//                 return nums[i];
//             }
//         }
// return -1;}
// };