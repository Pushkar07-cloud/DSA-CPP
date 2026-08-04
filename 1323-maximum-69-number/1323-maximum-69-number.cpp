class Solution {
public:
    int maximum69Number (int num) {
        vector<int> ans;

int rem = 0;

while (num > 0) {
    rem = num % 10;
    ans.push_back(rem);
    num = num / 10;
}
reverse(ans.begin(),ans.end());
int n = ans.size();

for (int i = 0; i < n; i++) {
    if (ans[i] == 6) {
        ans[i] = 9;
        break;
    }
}

int num1 = 0;

for (auto digit : ans) {
    num1 = num1 * 10 + digit;
}

return num1;
    }
};