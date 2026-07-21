class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> row(n,0);
        vector<int> col(m,0);
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(matrix[i][j] == 0){
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(row[i] || col[j]){
                    matrix[i][j] = 0;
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