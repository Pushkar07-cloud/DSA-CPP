class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int index = 0;
        while (low <= high) {
            int mid = (high + low) / 2;
            if (nums[mid] == target) {
                index = mid;
                return index;
                break;
            } else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return -1;
    }
};