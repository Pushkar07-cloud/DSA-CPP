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
        int p = 0;
        int n1 = 0;
        for(int i = 0 ;i < n; i+=2){
            nums[i] = pos[p++];
        }
        for(int i = 1; i < n;i += 2){
            nums[i] = neg[n1++];
        }
   return nums; }
};