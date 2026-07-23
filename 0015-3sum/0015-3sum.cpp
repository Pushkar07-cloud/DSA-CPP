class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {       // optimal approach two pointer hai
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for (int i = 0; i < nums.size() - 2; i++) {
            int j = i + 1;
            int k = nums.size() - 1;
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if (sum < 0) {
                    j++;
                } else if (sum > 0) {
                    k--;
                } else {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    ans.push_back(temp);
                    j++;
                    k--;
                    while (j < k && nums[j] == nums[j - 1])
                        j++;
                    while (j < k && nums[k] == nums[k + 1])
                        k--;
                }
            }
        }
        return ans;
    }
};

// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         set<vector<int>> s1;
//         for (int i = 0; i < nums.size(); i++) {
//             unordered_set<int> s2;
//             int target = -nums[i];
//             for (int j = i + 1; j < nums.size(); j++) {
//                 int tofind = target - nums[j];
//                 if (s2.find(tofind) != s2.end()) {
//                     vector<int> temp = {nums[i], nums[j], tofind};
//                     sort(temp.begin(), temp.end());
//                     s1.insert(temp);
//                 }
//                 s2.insert(nums[j]);
//             }
//         }
//         return vector<vector<int>>(s1.begin(), s1.end());
//     }
// };