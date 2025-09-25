#include<stdio.h>
#include<stdlib.h>

int** generateMatrix(int n,int* returnSize,int** returnColumnSizes){
    *returnSize = n;
    *returnColumnSizes = (int*)malloc(sizeof(int*)*n);

    int** ans = (int**)malloc(sizeof(int*)*n);
    int i;
    for(i=0;i<n;i++){
        ans[i] = (int*)malloc(sizeof(int)*n);
        (*returnColumnSizes)[i] = n;
    }

    int startX = 0;
    int startY = 0;

    int mid = n/2;
    int loop = n/2;
    int offset = 1;
    int count = 1;

    while(loop){
        int i = startX;
        int j = startY;
        for(;j<startY+n-offset;j++){
            ans[startX][j] = count++;
        }
        for(;i<startX+n-offset;i++){
            ans[i][j] = count ++;
        }
        for(;j>startY;j--){
            ans[i][j] = count++;
        }
        for(;i>startX;i--){
            ans[i][j] = count++;
        }
        startX++;
        startY++;
        loop--;
        offset +=2;
    }

    if(n%2)
        ans[mid][mid] = count;

    return ans;

}


int main(){
    int n;
    scanf("%d",&n);

    int a[n][n];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }

    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}