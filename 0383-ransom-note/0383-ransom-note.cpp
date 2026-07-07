class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<int,int> mpp;
        for(auto x:magazine){
            mpp[x]++;
        }
        for(auto x:ransomNote){
            if(mpp[x] == 0){
                return false;
            }
            mpp[x]--;
        }
    return true;}
};