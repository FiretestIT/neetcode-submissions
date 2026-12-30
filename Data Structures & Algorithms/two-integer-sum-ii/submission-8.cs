public class Solution {
    public int[] TwoSum(int[] numbers, int target) {
        int left=0,right=numbers.Length-1;
        while (left<right){
            int curr_sum=numbers[left]+numbers[right];
            if(curr_sum==target){
                return new int[] {left+1,right+1};
            }
            else if(curr_sum<target){
                left++;
            }
            else{ 
                right--;
            }
        }
        return Array.Empty<int>();
    }
}
