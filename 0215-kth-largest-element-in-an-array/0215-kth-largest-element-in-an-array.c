//k refers to the largest it means if k=1 1st largest
int order(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int findKthLargest(int* nums, int numsSize, int k) 

{
    qsort(nums, numsSize, sizeof(int), order);
    return nums[numsSize - k];
    
}