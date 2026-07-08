// class Solution {
// public:
//     vector<int> plusOne(vector<int>& digits) {
//         for(int i=digits.size()-1;i>=0;i--){
//             if(digits[i] < 9) {
//                 digits[i]++;
//                 return digits;      //simple logic hai dhyaan se dekh normally dekh rehe hai ki agar 9 se chota hai incremented sum toh badiya return krdo else usko zero kro
//             }
//             else{
//             digits[i] = 0;
//             }
//         }
//         digits.insert(digits.begin(),1);
//  return digits;}
// };



class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = digits.size() - 1; i >= 0; i--) {
            if(digits[i]==9){
                digits[i]=0;
            }
            else{
                digits[i]+=1;
                return digits;
            }
        }
    
  
    digits.insert(digits.begin(), 1);
    return digits;
    
}
};