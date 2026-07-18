class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;
        int n = nums.size();
        for(int i = 0;i < n;i++){
            if(nums[i] > 0){
                pos.push_back(nums[i]);
            }
            else{
                neg.push_back(nums[i]);
            }
        }
            if(pos.size() > neg.size()){
                int index = 0;
                for(int i = 0;i<neg.size();i++){
                nums[index] = pos[i];
                index++;
                nums[index] = neg[i];
                index++;
            }
                for(int i = neg.size();i<pos.size();i++){
                    nums[index] = pos[i];
                    index++;
                }
            }
            else{
                int index = 0;
                for(int i = 0;i<pos.size();i++){
                nums[index] = pos[i];
                index++;
                nums[index] = neg[i];
                index++;
            }
                for(int i = pos.size();i<neg.size();i++){
                    nums[index] = neg[i];
                    index++;
                }
            }    
   return nums; }
};

// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//         int n = nums.size();
//         int pos = 0;
//         int neg = 1;
//         vector<int> ans(n);
//         for(int i = 0;i < n;i++){
//             if(nums[i] > 0){
//                 ans[pos] = nums[i];
//                 pos += 2;
//             }
//             else{
//                 ans[neg] = nums[i];
//                 neg += 2;
//             }
//         }
//     return ans;}
// };

// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//         vector<int> pos;
//         vector<int> neg;
//         int n = nums.size();
//         for(int i = 0;i < n;i++){
//             if(nums[i] > 0){
//                 pos.push_back(nums[i]);
//             }
//             else{
//                 neg.push_back(nums[i]);
//             }
//         }
//         int p = 0;
//         int n1 = 0;
//         for(int i = 0 ;i < n; i+=2){
//             nums[i] = pos[p++];
//         }
//         for(int i = 1; i < n;i += 2){
//             nums[i] = neg[n1++];
//         }
//    return nums; }
// };