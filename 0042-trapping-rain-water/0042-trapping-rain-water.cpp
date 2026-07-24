class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftmax(n);
        vector<int> rightmax(n);
        leftmax[0] = height[0];
        int sum=0;
        for(int i=1;i<n;i++){
            leftmax[i] = max(leftmax[i-1],height[i]);
        }
        rightmax[n-1] = height[n-1];
        for(int i=n-2;i>=0;i--){
            rightmax[i] = max(rightmax[i+1],height[i]);
        }
        for(int i=0;i<n;i++){
            sum += min(leftmax[i],rightmax[i]) - height[i];
        }
    return sum;}
};

// class Solution {
// public:
//     int trap(vector<int>& nums) {
//         int n = nums.size();
//         int sum = 0;
//         for(int i=0;i<n;i++){
//             int leftmax = nums[i];
//             int rightmax = nums[i];
//             for(int j =0;j<i;j++){
//                 leftmax = max(leftmax,nums[j]);
//             }
//             for(int j = i+1;j<n;j++){
//                 rightmax = max(rightmax,nums[j]);
//             }
//             sum += min(leftmax,rightmax) - nums[i];
//         }
//     return sum;}
// };