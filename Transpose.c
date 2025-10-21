#include<stdio.h>
int main(){
    int r;
    printf("Enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("Enter number of coloumns :");
    scanf("%d",&c);
    int arr [r][c] ;// r*c total elements
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            scanf("%d ",&arr[i][j]);
        }
    }
    // 1 2 3 
    // 4 5 6

    // 1 4
    // 2 5 
    // 3 6

    printf("\n");
   for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[j][i]);
        }
    return 0;
   }
}