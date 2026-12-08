#include<stdio.h>
int main(){
    printf("Enter rows and coloumn of first matrix : ");
    int r,c;scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Enter elements of first matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    }
    printf("Enter rows and coloumn of second matrix : ");
    int r_,c_;scanf("%d %d",&r_,&c_);
    int brr[r_][c_];
    printf("Enter elements of second matrix : \n");
    for(int i=0;i<r_;i++){
        for(int j=0;j<c_;j++) scanf("%d",&brr[i][j]);
    } 
    printf("\n");
    if(c!=r_){
        printf("Wrong input");
        return 0;
    }
    int res[r][c_];
     for(int i=0;i<r;i++){
        for(int j=0;j<c_;j++){
            int sum=0,arre=0,brre=0;
            for(int k=0;k<c;k++){
                sum+=arr[i][arre]*brr[brre][j];
                arre++;brre++;
            }
            printf("%d ",sum);
        }
        printf("\n");
    }
    return 0;
}