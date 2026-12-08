#include<stdio.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c,sum=0;scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("\n");
     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) sum+=arr[i][j];
        printf("\n");
    }
    printf("%d",sum);
    return 0;
}