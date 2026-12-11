// int maxSubArray(int* nums, int numsSize) {
//     int maxSum =nums[0];
//     int curSum=0;
//     for(int i=0;i<numsSize;i++)
//     {
//         curSum+=nums[i];//add the current element
//         if(maxSum<curSum)
//         {
//             maxSum=curSum;//update the maxSum
//         }
//         if(curSum<0)
//         {
//             curSum=0; ///reset to 0
//         }
//     }
//     return maxSum;
// }


 int maxSubArray(int* nums, int numsSize)
 {
    int max_sum = nums[0];
    int cur_sum =0;
    for(int i=0;i<numsSize;i++)
    {
        cur_sum+=nums[i];
        if(max_sum<cur_sum)
        {
            max_sum=cur_sum;
        }
        if(cur_sum<0)
        {
            cur_sum =0;
        }
    }
    return max_sum;
 } 