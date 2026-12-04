#include <limits.h>

int thirdMax(int* nums, int numsSize)
{
    long long max = LLONG_MIN;
    long long second = LLONG_MIN;
    long long third = LLONG_MIN;

    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] == max || nums[i] == second || nums[i] == third)
            continue;

        if(nums[i] > max)
        {
            third = second;
            second = max;
            max = nums[i];
        }
        else if(nums[i] > second)
        {
            third = second;
            second = nums[i];
        }
        else if(nums[i] > third)
        {
            third = nums[i];
        }
    }

    return third == LLONG_MIN ? (int)max : (int)third;
}