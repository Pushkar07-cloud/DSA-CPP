class Solution { // optimal approach
public:
    long long maxKelements(vector<int>& nums, int k) {
        int n = nums.size();
        long long ans = 0;
        priority_queue<int> pq(nums.begin(), nums.end());
        while (k) {
            long long temp = pq.top();
            pq.pop();
            ans += temp;
            pq.push((temp + 2 )/3);
            k--;
        }
        return ans;
    }
};

// class Solution {
// public : long long maxKelements(vector<int>& nums, int k) {      //better approach
//         long long ans = 0;
//         while (k) {
//             sort(nums.begin(), nums.end());
//             ans += nums.back();
//             nums.back() = (nums.back() + 2) / 3;
//             k--;
//         }
//         return ans;
//     }
// };
