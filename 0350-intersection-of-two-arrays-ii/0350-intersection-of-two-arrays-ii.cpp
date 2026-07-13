class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        for(auto it : nums1){
            mp[it]++;
        }
        vector<int> ans;
        for (auto it : nums2){
            if(mp[it]>0){
                ans.push_back(it);
                mp[it]--;
        }
        }
    return vector<int>(ans.begin(),ans.end());}
};

// class Solution {
// public:
//     vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
//         sort(nums1.begin(), nums1.end());
// sort(nums2.begin(), nums2.end());

// vector<int> ans;
// int i = 0, j = 0;

// while (i < nums1.size() && j < nums2.size()) {
//     if (nums1[i] < nums2[j]) i++;
//     else if (nums1[i] > nums2[j]) j++;
//     else {
//         ans.push_back(nums1[i]);
//         i++;
//         j++;
//     }
// }
// return ans;
//     }
// };