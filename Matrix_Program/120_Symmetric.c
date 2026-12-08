#include<stdio.h>
#include<stdbool.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c;scanf("%d %d",&r,&c);
    int mat[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&mat[i][j]);
    } 
    printf("\n");
    bool sym = true;
    int tmat[c][r];
     for(int i=0;i<c;i++){
        for(int j=0;j<r;j++) tmat[i][j]=mat[j][i];
        printf("\n");
    }
    if(c!=r) sym=false;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) if(tmat[i][j]!=mat[i][j]) sym=false;
    } 
    if(sym==true) printf("This is symmmetrical matrix");
    else printf("This is not symmmetrical matrix");
    return 0;
}