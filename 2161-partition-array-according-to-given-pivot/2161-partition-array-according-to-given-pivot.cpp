class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        vector<int> answer(n);
        int left = 0;
        int right = n-1;
        for(int i=0;i<n;i++){
            if(nums[i] < pivot){
                answer[left] = nums[i];
                left++;
            }
            if(nums[n-1-i] > pivot){
                answer[right] = nums[n-1-i];
                right--;
            }
        }
        while(left <= right){
            answer[left] = pivot;
            left++;
        }
    return answer;}
};

// class Solution {
// public:
//     vector<int> pivotArray(vector<int>& nums, int pivot) {
//         vector<int> left;
//         vector<int> right;
//         vector<int> mid;
//         for(int i=0;i<nums.size();i++){
//           if(nums[i] < pivot){
//             left.push_back(nums[i]);
//           }  
//         }
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] == pivot){
//             mid.push_back(nums[i]);
//             }
//         }
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] > pivot ){
//             right.push_back(nums[i]);
//             }
//         }

//     left.insert(left.end() , mid.begin() , mid.end());    
//     left.insert(left.end() , right.begin() , right.end());    
//     return left;}
// };


// class Solution {
// public:
//     vector<int> pivotArray(vector<int>& nums, int pivot) {
//         vector<int> ans;
//         for(int i=0;i<nums.size();i++){
//           if(nums[i] < pivot){
//             ans.push_back(nums[i]);
//           }  
//         }
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] == pivot){
//             ans.push_back(nums[i]);
//             }
//         }
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] > pivot ){
//                 ans.push_back(nums[i]);
//             }
//         }
//     return ans;}
// };
