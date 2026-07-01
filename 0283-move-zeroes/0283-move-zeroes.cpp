class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        vector<int> nums1;
        for(int i =0;i<nums.size();i++){
            if (nums[i]!=0){
                nums1.push_back(nums[i]);
            }
    }
    for (int i =0;i<nums1.size();i++){
        nums[i] = nums1[i];
    }
    for(int i=nums1.size();i<nums.size();i++){
        nums[i] = 0;
    }
    }
};