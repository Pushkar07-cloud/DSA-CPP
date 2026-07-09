class Solution {
public:             //optimal appraoch of 2 pointer but cleaner
    void moveZeroes(vector<int>& nums) {
        int i=0;

        for(int j=0;j<nums.size();j++) {
            if(nums[j]!=0){
                swap(nums[i],nums[j]);
                i++;
            }
        }
        
    }
};


// class Solution {     optimal approach of 2 pointer
// public:
//     void moveZeroes(vector<int>& nums) {
//         int j=-1;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]==0){
//                 j=i;
//                 break;
//             }
//         }
//         if(j == -1)
//     return;
//         for(int i=j+1;i<nums.size();i++){
//             if(nums[i]!=0){
//                 swap(nums[i],nums[j]);
//                 j++;
//             }
//         }
//     }
// };



// class Solution {         brute approach
// public:
//     void moveZeroes(vector<int>& nums) {
//         vector<int> temp;
//         int n = nums.size(); 
//         for(int i=0;i<n;i++){
//             if(nums[i]!= 0){
//                 temp.push_back(nums[i]);
//             }
//         }
//         int nz=temp.size();
//         for(int i=0;i<nz;i++){
//             nums[i] = temp[i];
//         }
//         for(int i=nz;i<n;i++){
//             nums[i]=0;
//         }
//    }
// };