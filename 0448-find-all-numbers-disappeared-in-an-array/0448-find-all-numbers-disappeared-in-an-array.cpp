// class Solution {
// public:
//     vector<int> findDisappearedNumbers(vector<int>& nums) {
//         vector<int> ans;
//         priority_queue<int, vector<int>, greater<int>> pq;
//         for (auto it : nums) {
//             pq.push(it);
//         }
//         for (int i = 1; i <= nums.size(); i++) {
//             while (!pq.empty() && pq.top() < i) {
//                 pq.pop();
//             }
//             if (pq.empty() || pq.top() != i) {
//                 ans.push_back(i);
//             } else {
//                 pq.pop();
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (auto it : nums) {
            mp[it]++;
        }
        for (int i = 1; i <= nums.size(); i++) {
            if (mp.find(i) == mp.end()) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};