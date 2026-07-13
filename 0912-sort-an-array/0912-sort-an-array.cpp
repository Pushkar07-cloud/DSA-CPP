class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        sort(nums.begin(),nums.end());
    return nums;}
};

// class Solution {
// public:
//     vector<int> sortArray(vector<int>& nums) {
//          priority_queue<int,vector<int>,greater<int>> pq;
//         vector<int> ans;
//         for(int i=0;i<nums.size();i++){
//             pq.push(nums[i]);
//         }
//         while(!pq.empty()){
//             ans.push_back(pq.top());
//             pq.pop();
//     }
// return ans;};
// };



//class Solution {
// public: 
//     vector<int> reverse(vector<int> v){
//         int left= 0;
//         int right = v.size()-1;
//         while(left<right){
//             swap(v[left++],v[right--]);
//         }
//     return v;}
// public:
//     vector<int> sortArray(vector<int>& nums) {
//         priority_queue<int> pq;
//         vector<int> ans;
//         for(int i=0;i<nums.size();i++){
//             pq.push(nums[i]);
//         }
//         while(!pq.empty()){
//             ans.push_back(pq.top());
//             pq.pop();
//         }
//   ans =reverse(ans);
//     return ans;}
// };