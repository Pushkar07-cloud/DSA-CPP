class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<int,int> mpp;
        for(auto x:magazine){
            mpp[x]++;
        }                      
        for(auto x:ransomNote){ // hash mai store krke then usko check krenge iterate krke if 0 character left means false and if not then minus kr denge uss charcater ki frequencies ko
            if(mpp[x] == 0){
                return false;
            }
            mpp[x]--;
        }
    return true;}
};