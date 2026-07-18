class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i = 0;
        int j = nums.size()-1;

        while(i <= j){
            if(nums[i] % 2 == 0 ){
               i++;
            }
            else if(nums[j] % 2 == 1){
               
                j--;
            }
            else{
                 swap(nums[i++], nums[j--]);
            }

        }
        return nums;
    }
};
// class Solution {
// public:
//     vector<int> sortArrayByParity(vector<int>& nums) {
//         int n = nums.size();
//         int even = 0;
//         vector<int> ans;
//         for(int i = 0;i < n;i++){
//             if(nums[i]%2 == 0){
//                 ans.push_back(nums[i]);
//             }
//         }
//         for(int i = 0;i < n;i++){
//             if(nums[i]%2 != 0){
//                 ans.push_back(nums[i]);
//             }
//         }
//     return ans;}
// };