class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum=0;
        int count=0;
        unordered_map<int,int> mp;
        mp[0] =1;          // ye uss condition ke liye hai jab prefixsum == k hoga tab toh latest prefixsum - k ki value zero krega toh isliye map 1 baar count kr lega
        for(int i=0;i<nums.size();i++){
            sum += nums[i];     //prefixsum ke liye hai ye 
            if(mp.find(sum-k)!= mp.end()){  //agar sum-k mila map mai toh loop mai enter hoga 
                count += mp[sum-k];     //jitni baar bhi freq hogi utni baar hi count badeyega ye 0 wale edge cases leta hai 
            }
            mp[sum]++;      //harr baar purane prefixsum ko compare krne ke liye hai latest prefixsum-k se
        }
    return count;}
};


// class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) {
//         int count=0;
//         for(int i=0;i<nums.size();i++){
//             int sum=0;
//             for(int j=i;j<nums.size();j++){
//                 sum += nums[j];
//                 if(sum == k){
//                     count++;
//                 }
//             }
//         }
//     return count;}
// };