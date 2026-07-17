class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxx=INT_MIN;
        int n = nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            maxx = max(sum,maxx);
            if(sum<0) sum = 0;
        }
    return maxx;}
};

// class Solution {         // brute force I thought but TLE came
// public:
//     int maxSubArray(vector<int>& nums) {
//         int n = nums.size();
//         int maxx = INT_MIN;
//        for(int i = 0; i < n ;i++){
//             int sum = 0;
//             for(int j=i;j<n;j++){
//                 sum += nums[j];
//                 maxx = max(maxx,sum);
//             }
//        } 
//     return maxx;}
// };