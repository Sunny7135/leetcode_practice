class Solution {
    public int missingNumber(int[] nums) {
        int n = nums.length;
        int xr =0, xr1=0;
        for(int i =0; i<n; i++){
            xr = xr^nums[i];
            xr1 = xr1^(i+1);
        }
        return xr^xr1;
    }
}