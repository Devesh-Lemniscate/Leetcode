/*
 * Problem 2256: Minimum Average Difference (POTD)
 * Language: Java
 */
class Solution {
    public int minimumAverageDifference(int[] num) {
        int len = num.length;
        long []nums = new long[len];
        nums[0] = num[0];
        for(int i = 1; i < len; i++){
            nums[i] = num[i] + nums[i-1];
        }
        long miniDiff = Integer.MAX_VALUE, miniIdx = 0;
        for(int i = 0; i < len; i++){
            long front = nums[i] / (i+1);
            long back = 0;
            if(len - i - 1 != 0) 
                back = (nums[len-1] - nums[i]) / (len - i - 1);
  
            if(Math.abs(front - back) < miniDiff){
                miniDiff = Math.abs(front - back);
                miniIdx = i;
            }
        }
        return (int)miniIdx;
    }
}