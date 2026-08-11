class Solution {
    public int findPeakElement(int[] nums) {
        int[]temp = nums.clone();
        Arrays.sort(temp);
        int maxi = temp[temp.length-1];
        for(int i=0;i<nums.length;i++){
            if(nums[i] == maxi){
                return i;
            }
        }
    return -1;}
}