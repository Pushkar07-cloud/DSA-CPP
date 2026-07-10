class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> mpp;       //for sorted manner we would use unordered map and set
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        unordered_set<int> s;
    for(auto it : mpp){        // agar frequency repeat hui toh samjho ki if statement ke ander jayega and then woh false return krega ques is easily solved 
        if(s.count(it.second)){
        return false;
        }
        s.insert(it.second);
    }
    return true;}
};