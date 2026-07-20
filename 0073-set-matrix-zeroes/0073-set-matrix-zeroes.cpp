class Solution{
public:
    void setZeroes(vector<vector<int>>& arr){
        int n = arr.size();
        int m = arr[0].size();
        vector<int> rows(n,0);
        vector<int> coln(m,0);

        for(int i = 0;i < n;i++){
            for(int j = 0;j<m;j++){
                if(arr[i][j] == 0){
                    rows[i] = 1;
                    coln[j] = 1; 
                }
            }
        }
        for(int i = 0;i < n;i++){
            for(int j = 0;j<m;j++){
                if(rows[i] || coln[j]){
                    arr[i][j] = 0;
                }
            }
        }
    }
};

// class Solution {
// public: 
//     void markRow(vector<vector<int>> &arr,int i){
//         int m = arr[0].size();
//         for(int j = 0;j < m ; j++){
//             if(arr[i][j] != 0){
//                 arr[i][j] = -2233;
//             }
//         }
//     }
// public: 
//     void markCol(vector<vector<int>> &arr,int i){
//         int n = arr.size();
//         for(int j = 0;j < n ; j++){
//             if(arr[j][i] != 0){
//                 arr[j][i] = -2233;
//             }
//         }
//     }
// public:
//     void setZeroes(vector<vector<int>>& arr) {
//         int n = arr.size();
//         int m = arr[0].size();
//         for(int i = 0; i < n;i++){
//             for(int j = 0;j<m;j++){
//                 if(arr[i][j] == 0){
//                     markRow(arr,i);
//                     markCol(arr,j);
//                 }
//             }
//         }
//         for(int i = 0; i < n;i++){
//             for(int j = 0;j<m;j++){
//                 if(arr[i][j] == -2233){
//                     arr[i][j] = 0;
//                 }
//            }
//         }
//     }
// };