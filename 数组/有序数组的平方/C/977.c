#include<stdio.h>
#include<stdlib.h>

int* sortedSquares(int* nums,int numsSize,int* returnSize){
    * returnSize = numsSize;
    int right = numsSize - 1;
    int left = 0;

    int* ans = (int*)malloc(sizeof(int)*numsSize);
    int index;

    for(index=numsSize-1;index>=0;index--){
        int lSquare = nums[left]*nums[left];
        int rSquare = nums[right]*nums[right];

        if(lSquare>rSquare){
            ans[index]=lSquare;
            left++;
        }else{
            ans[index]=rSquare;
            right--;
        }

    }

    return ans;

}

int main(){
    int numsSize;
    scanf("%d",&numsSize);

    int nums[numsSize];

    for(int i=0;i<numsSize;i++){
        scanf("%d",&nums[i]);
    }
    int* ans;
    int returnSize;

    ans = sortedSquares(nums,numsSize,&returnSize);

    for(int i=0;i<numsSize;i++){
        printf("%d ",ans[i]);
    }

    printf("\n%d",returnSize);

}