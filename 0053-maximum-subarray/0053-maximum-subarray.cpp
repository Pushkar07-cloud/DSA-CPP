class Solution {                // kadane algo lagaya hai taki TC O(n) ho jayye
public:
    int maxSubArray(vector<int>& nums) {
        int maxx=INT_MIN;
        int n = nums.size();
        int sum=0;
        int start =-1;
        int ansStart =-1;
        int ansEnd =-1;
        for(int i=0;i<n;i++){
            if(sum == 0){
                start = i;
            }
            sum += nums[i];
            if(sum>maxx){
                maxx = sum;
                ansStart = start;     // agar substring print krwana hua toh 
                ansEnd = i;            // ansStart se ansEnd tk for loop chalao
            }    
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