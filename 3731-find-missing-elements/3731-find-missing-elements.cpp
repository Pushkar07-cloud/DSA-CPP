class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int start=nums[0];
        int end=nums.back();
        set<int>st(nums.begin(),nums.end());
        for(int i=start+1;i<=end-1;i++){
            if(st.count(i)==0)ans.push_back(i);
        }
        return ans;
    }
};
// class Solution {            //better approach 2
// public:
//     vector<int> findMissingElements(vector<int>& nums) {
//         sort(nums.begin(), nums.end());
//         int start = nums[0];
//         int end = nums.back();
//         vector<int> ans;

//         set<int> st(nums.begin(), nums.end());

//         for (int i = start + 1; i < end; i++) {
//             if (st.count(i) == 0) {
//                 ans.push_back(i);
//             }
//         }
//         return ans;
//     }
// };

// class Solution {            //better approach
// public:
//     vector<int> findMissingElements(vector<int>& nums) {
//         unordered_map<int, int> mp;
//         int mini = *min_element(nums.begin(), nums.end());
//         int maxi = *max_element(nums.begin(), nums.end());
//         vector<int> ans;
//         for (auto x : nums) {
//             mp[x]++;
//         }
//         for (int it = mini; it <= maxi; it++) {
//             if (mp[it] == 0) {
//                 ans.push_back(it);
//             }
//         }
//         return ans;
//     }
// };
