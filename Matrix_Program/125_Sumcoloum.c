#include<stdio.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c,sum=0;scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("\n");
     for(int j=0;j<c;j++){
        sum=0;
        for(int i=0;i<r;i++) {
            if(i!=0) printf("+");
            printf(" %d ",arr[i][j]);
            sum+=arr[i][j];
        }
        printf("= %d",sum);
        printf("\n");
    }
    return 0;
}