class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int,int> mpp;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        set<int> s;
    for(auto it : mpp){
        if(s.find(it.second)!= s.end()){
        return false;
        }
        s.insert(it.second);
    }
    return true;}
};