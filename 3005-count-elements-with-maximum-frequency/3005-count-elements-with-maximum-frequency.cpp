class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        map <int,int> mpp;
        int maxi = 0;
        for(auto x:nums){
            mpp[x]++;
        }
        for(auto x:mpp){
            maxi = max(maxi,x.second);
        }
        int ans=0;
        for(auto x:mpp){
            if(maxi == x.second){
                ans += x.second;
            }
        }
    return ans;}
};