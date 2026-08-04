class Solution {            //better approach
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_map<int, int> mp;
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> ans;
        for (auto x : nums) {
            mp[x]++;
        }
        for (int it = mini; it <= maxi; it++) {
            if (mp[it] == 0) {
                ans.push_back(it);
            }
        }
        return ans;
    }
};