class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // for (int i = 0 ; i < numbers.size()-1 ; i++){
        //     for (int j = i+1 ; i < numbers.size()-1 ; j++){
        //         if (numbers[i] + numbers[j] == target){
        //             return {i+1,j+1};
        //         } 
        //     }
        // }
        int start = 0;
        int end = numbers.size()-1;

        while (start < end) {
            int currentsum = numbers[start] + numbers[end];
            if (currentsum == target){
                return {start+1,end+1};
            }
            if (currentsum < target){
                start++;
            }
             if (currentsum > target){
                end--;
            }
        }
   return{}; }
};