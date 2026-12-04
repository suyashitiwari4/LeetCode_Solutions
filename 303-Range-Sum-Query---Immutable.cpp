class NumArray {
    private int[] prefixsum;
    public NumArray(int[] nums) {
        int N=nums.length;
        prefixsum=new int[N];
        prefixsum[0]=nums[0];
        for(int i=1; i<N;i++){
            prefixsum[i]=prefixsum[i-1]+nums[i];
        }
    }
    
    public int sumRange(int left, int right) {
        if(left==0){
            return prefixsum[right];
        }
        else{
            return prefixsum[right]-prefixsum[left-1];
        }
    }
}

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray obj = new NumArray(nums);
 * int param_1 = obj.sumRange(left,right);
 */