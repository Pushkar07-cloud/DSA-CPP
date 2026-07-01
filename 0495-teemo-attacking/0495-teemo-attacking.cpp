// class Solution {
// public:
//     int findPoisonedDuration(vector<int>& timeSeries, int duration) {
//         int totaltime = timeSeries.size()*duration;
//         if(timeSeries.empty()) return 0;
//         int timedifference = 0;
//         for (int i=0;i<timeSeries.size()-1;i++){
//             if(timeSeries[i]+duration >= timeSeries[i+1]){
//                 timedifference += timeSeries[i]+duration - timeSeries[i+1];
//             }
//         }
//    return totaltime - timedifference; }
// };
class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        if (timeSeries.empty()) return 0;

        int ans = duration;

        for (int i = 1; i < timeSeries.size(); i++) {
            ans += min(duration, timeSeries[i] - timeSeries[i - 1]);
        }

        return ans;
    }
};