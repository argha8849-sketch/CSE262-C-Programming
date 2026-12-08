#include<stdio.h>
#include<limits.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c,min=INT_MAX;scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("\n");
     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) if(min>arr[i][j]) min=arr[i][j];
    }
    printf("%d",min);
    return 0;
}