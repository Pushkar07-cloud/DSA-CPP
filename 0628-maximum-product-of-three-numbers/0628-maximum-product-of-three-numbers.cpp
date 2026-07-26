class Solution {        // optimal approach
public:
    int maximumProduct(vector<int>& nums) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;
        int maxi3 = INT_MIN;
        int mini1 = INT_MAX;
        int mini2 = INT_MAX;

        for (auto it : nums) {
            if (it >= maxi1) {
                maxi3 = maxi2;
                maxi2 = maxi1;
                maxi1 = it;
            } else if (it >= maxi2) {
                maxi3 = maxi2;
                maxi2 = it;
            } else if (it > maxi3) {
                maxi3 = it;
            }
        }
        for (auto it : nums) {
            if (it <= mini1) {
                mini2 = mini1;
                mini1 = it;
            } else if (it < mini2) {
                mini2 = it;
            }
        }
        return max(maxi1 * maxi2 * maxi3, mini1 * mini2 * maxi1);
    }
};

// class Solution {      brute approach
// public:
//     int maximumProduct(vector<int>& nums) {
//         sort(nums.begin(), nums.end());
//         int n = nums.size();
//         int maxi = 0;
//         maxi = max(nums[n - 1] * nums[n - 2] * nums[n - 3],
//                    nums[0] * nums[1] * nums[n - 1]);
//         return maxi;
//     }
// };