#include<stdio.h>
#include<stdlib.h>

int minSubArrayLen(int target,int* nums,int numsSize){
    int minLength = numsSize + 1;
    int sum;

    int left=0,right=0;
    for(;right<numsSize;right++){
        sum += nums[right];
        while(sum>=target){
            int subLength = right - left + 1;
            minLength = minLength < subLength ? minLength:subLength;
            sum -= nums[left];
        }
    }

    return minLength == numsSize+1 ? 0:minLength;

}
