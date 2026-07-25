class Solution {
public:
    int maxProduct(int n) {
        int maxi=0;
        vector<int> ans;
        while(n>0){
            int rem = n % 10;
            ans.push_back(rem);
            n /= 10;
        }
        for(int i=0;i<ans.size();i++){
            for(int j=i+1;j<ans.size();j++){
                maxi = max(maxi,ans[i]*ans[j]);
            }
        }
    return maxi;}
};