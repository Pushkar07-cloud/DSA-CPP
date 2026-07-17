class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        vector<int> ans;
        int maj=0;
        int nby3 = (nums.size())/3;
        for(auto it : nums){
            mp[it]++;
        }
        for(auto it : mp){
            if(it.second>nby3) ans.push_back(it.first);
         }
   return ans;}
};