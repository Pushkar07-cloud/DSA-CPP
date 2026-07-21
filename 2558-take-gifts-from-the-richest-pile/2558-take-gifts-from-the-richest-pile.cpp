class Solution {
public:
    long long pickGifts(vector<int>& nums, int k) {
        priority_queue<int> pq;
        long long sum = 0;
        for(int i = 0 ;i < nums.size();i++){
            pq.push(nums[i]);
        }
        while (k--){
            int x = pq.top();
            pq.pop();
            pq.push(sqrt(x));            
        }
        while(!pq.empty()){
            sum += pq.top();
            pq.pop();
        }
    return sum;}
};