class Solution {        //optimal soltion
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(), satisfaction.end());
        int anssum = 0;
        int sum = 0;
        for (int i = satisfaction.size() - 1; i >= 0; i--) {
            sum += satisfaction[i];
            if (sum > 0) {
                anssum += sum;
            } else {
                break;
            }
        }
        return anssum;
    }
};