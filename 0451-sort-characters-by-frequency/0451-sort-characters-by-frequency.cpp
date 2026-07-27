class Solution {
public:
    string frequencySort(string s) {
        map<char,int> mp;
        string ans = "";
        for(auto it : s){
            mp[it]++;
        }
        priority_queue<pair<int ,char>> pq;
        for(auto it : mp){
            pq.push({it.second,it.first});
        }
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            ans.append(it.first,it.second);
        }
    return ans;}
};