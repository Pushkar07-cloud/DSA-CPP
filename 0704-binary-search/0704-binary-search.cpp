class Solution {
public:
    int bs(vector<int>& nums, int low, int high, int target) {
        int mid = (high + low) / 2;
        if (low > high) {
            return -1;
        } else if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] > target) {
            return bs(nums, low, mid - 1, target);
        } else {
            return bs(nums, mid + 1, high, target);
        }

        return -1;
    }

public:
    int search(vector<int>& nums, int target) {
        return bs(nums, 0, nums.size() - 1, target);
    }
};

// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int n = nums.size();
//         int low = 0;
//         int high = n - 1;
//         while (low <= high) {
//             int mid = (high + low) / 2;
//             if (nums[mid] == target) {
//                 return mid;
//             } else if (nums[mid] < target) {
//                 low = mid + 1;
//             } else {
//                 high = mid - 1;
//             }
//         }
//         return -1;
//     }
// };