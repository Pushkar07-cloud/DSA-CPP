class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        int n = nums.size();
        long long ans = 0;
        priority_queue<int> pq(nums.begin(),nums.end());
        while(k){
            long long temp = pq.top();
            pq.pop();
            ans += temp;
            pq.push(ceil(temp/3.0));
            k--;

        }
    return ans;}
};