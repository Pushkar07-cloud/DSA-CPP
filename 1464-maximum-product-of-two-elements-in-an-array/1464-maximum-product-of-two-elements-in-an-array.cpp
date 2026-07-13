class Solution {
public:
    int maxProduct(vector<int>& nums) {
        priority_queue<int> pq;
        int mul =0;
        for(auto it : nums){
            pq.push(it);
        }
            int maxx = pq.top();
            pq.pop();
            int smaxx = pq.top();
            mul = (maxx-1)*(smaxx-1);
    return mul;}
};