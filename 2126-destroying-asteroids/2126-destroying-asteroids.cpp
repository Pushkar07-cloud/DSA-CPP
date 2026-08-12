class Solution {        //better approach
public:
    bool asteroidsDestroyed(int mass, vector<int>& asteroids) {
        sort(asteroids.begin(), asteroids.end());
        long long currentmass = mass;
        for (int i = 0; i < asteroids.size(); i++) {
            if (currentmass < asteroids[i]) {
                return false;
            }
            currentmass += asteroids[i];
        }
        return true;
    }
};