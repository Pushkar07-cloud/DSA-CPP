class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        unordered_map<int, int> mp;
        for (int i = 1; i <= 2000; i++) {
            mp[i]++;
        }
        for (auto it : arr) {
            mp[it] = 0;
        }
        int count = 0;
        for (int i = 1; i <= 2000; i++) {
            if (mp[i] == 1) {
                count++;
                if (count == k) {
                    return i;
                }
            }
        }
        return -1;
    }
};