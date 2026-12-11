class Solution {
    public void sortColors(int[] nums) {
        int i =0, j=0, n = nums.length-1;
        while(i<=n){
            if(nums[i] == 0){
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] =temp;
                i++;
                j++;
            }else if(nums[i] == 1){
                i++;
            }else{
                int temp1 = nums[i];
                nums[i] = nums[n];
                nums[n] = temp1;
                n--;
            }
        }
    }
}