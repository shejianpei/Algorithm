#include<stdio.h>

int search(int* nums, int numsSize, int target){
    int left = 0;
    int middle = 0;
    int right = numsSize - 1;
    //方法一
    // while(left <= right){
    //     middle = (left+right)/2;
    //     if(nums[middle]<target){
    //         left = middle + 1;
    //     }else if(nums[middle]>target){
    //         right = middle-1;
    //     }else{
    //         return middle;
    //     }
    // }
    //方法二
    while(left < right){
        middle = (left+right)/2;
        if(nums[middle]<target){
            left = middle + 1;
        }else if(nums[middle]>target){
            right = middle;
        }else{
            return middle;
        }
    }

    return -1;

}

void main(){
    int n;
    scanf("%d",&n);

    int nums[n];

    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }

    int a = search(nums,n,4);
    printf("%d",a);

}