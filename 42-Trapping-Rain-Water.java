class Solution {
    public int trap(int[] height) {
        int ans=0;
        int N=height.length;
       
        int min=0;
        int water=0;
        int []leftmax=new int[N];
        int []rightmax=new int[N];


        leftmax[0]=height[0];
        rightmax[N-1]=height[N-1];
        for(int i=1; i<N;i++){
            leftmax[i] = Math.max(leftmax[i - 1], height[i]);
        }
        for(int i=N-2;i>=0;i--){
            rightmax[i]=Math.max(rightmax[i + 1], height[i]);
        }
        for(int i=0; i<N; i++){
            min=Math.min(leftmax[i],rightmax[i]);
            water=min-height[i];
            ans+=water;
        }
        return ans;
    }
}