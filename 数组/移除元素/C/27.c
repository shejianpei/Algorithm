#include <stdio.h>
#include <limits.h>

int removeElement(int* nums, int numsSize,int val){
    int i = 0;

    for(int j=0;j<numsSize;j++){
        if(nums[j]!=val){
            nums[i++] = nums[j];
        }

    }

    return i;
}

int minSubArrayLen(int target, int* nums, int numsSize) {
    int left,fast=0;
    int sum = 0;

    int minLength = INT_MAX;

    for(;fast<numsSize;++fast){
        sum += nums[fast];
        while(sum>=target){
            int subLength = fast - left +1;
            minLength = minLength < subLength ? minLength:subLength;
            sum -= nums[left++];
        }
    }
    return minLength == INT_MAX?0:minLength;
}

int main(){
    int nums[4]={3,2,2,3};
    int val = 3;
    int k;
    k = removeElement(nums,4,val);
    printf("%d [",k);
    for(int i=0;i<k;i++){
        if(i<k-1){
            printf("%d,",nums[i]);
        }else{
            printf("%d",nums[i]);
        }
        
    }
    printf("]");
    return 0;
}