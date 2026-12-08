#include<stdio.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c;scanf("%d %d",&r,&c);
    int mat[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&mat[i][j]);
    } 
    printf("\n");
    int tmat[c][r];
     for(int i=0;i<c;i++){
        for(int j=0;j<r;j++) {
            tmat[i][j]=mat[j][i]; printf("%d ",tmat[i][j]);
            }
        printf("\n");
    }
    return 0;
}