#include<stdio.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c;scanf("%d %d",&r,&c);
    int arr[r][c],brr[r][c];
    printf("Enter elements of first matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("Enter elements of second matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&brr[i][j]);
    } 
    printf("\n");
     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) printf("%d ",arr[i][j]-brr[i][j]);
        printf("\n");
    }
    return 0;
}