class Solution {
public:                             //brute force thought by me 
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans = nums;
        sort(ans.begin(), ans.end());
        int maxi = ans[n - 1];
        for (int i = 0; i < n; i++) {
            if (nums[i] == maxi) {
                return i;
            }
        }
        return -1;
    }
};