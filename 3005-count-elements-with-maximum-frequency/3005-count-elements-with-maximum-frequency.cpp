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
                ans += x.second; // isme kya hai ki maximum wali frq jo baar baar repeat hori hai usko add kr rha hai jisse hume final output milra hai 
            }
        }
    return ans;}
};