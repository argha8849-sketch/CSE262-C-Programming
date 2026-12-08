#include<stdio.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c,sumZ=0,sumN=0;scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("\n");
     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) {
            if(arr[i][j]==0) sumZ++;
            else sumN++;
        }
        printf("\n");
    }
   printf("Zero element : %d\n",sumZ);
   printf("Non-Zero element : %d",sumN);
    return 0;
}