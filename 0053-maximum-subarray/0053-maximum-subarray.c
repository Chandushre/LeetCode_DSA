int maxSubArray(int* nums, int numsSize) {
    int maxSum =nums[0];
    int curSum=0;
    for(int i=0;i<numsSize;i++)
    {
        curSum+=nums[i];//add the current element
        if(maxSum<curSum)
        {
            maxSum=curSum;//update the maxSum
        }
        if(curSum<0)
        {
            curSum=0; ///reset to 0
        }
    }
    return maxSum;
}