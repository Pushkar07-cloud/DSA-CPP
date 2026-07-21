class Solution {
public:
    int distinctIntegers(int n) {

        unordered_set<int> st;
        queue<int> q;

        st.insert(n);
        q.push(n);

        while (!q.empty()) {

            int x = q.front();
            q.pop();

            for (int i = 1; i < x; i++) {

                if (x % i == 1 && st.find(i) == st.end()) {
                    st.insert(i);
                    q.push(i);
                }
            }
        }

        return st.size();
    }
};
// class Solution {
// public:
//     int distinctIntegers(int n) {
//         if(n == 1) return 1;
//         else{
//         return n-1;
//     }
//     }
// };