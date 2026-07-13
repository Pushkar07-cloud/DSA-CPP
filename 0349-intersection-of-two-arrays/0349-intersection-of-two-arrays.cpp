class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s;
        for(auto it : nums1){
            s.insert(it);
        }
        unordered_set<int> ans;
        for (auto it : nums2){
            if(s.count(it)){
                ans.insert(it);
            }
        }
    return vector<int>(ans.begin(),ans.end());}
};



// class Solution {
// public:
//     vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

//         sort(nums1.begin(), nums1.end());
//         sort(nums2.begin(), nums2.end());

//         vector<int> ans;

//         int i = 0, j = 0;

//         while (i < nums1.size() && j < nums2.size()) {

//             if (nums1[i] < nums2[j]) {
//                 i++;
//             }
//             else if (nums1[i] > nums2[j]) {
//                 j++;
//             }
//             else {
//                 // Add only if it's not already the last element
//                 if (ans.empty() || ans.back() != nums1[i])
//                     ans.push_back(nums1[i]);

//                 i++;
//                 j++;
//             }
//         }

//         return ans;
//     }
// };