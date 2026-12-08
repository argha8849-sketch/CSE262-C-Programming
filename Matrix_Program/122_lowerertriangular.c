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
    bool uptri = true;
    if(c!=r) uptri=false;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) if(i<j && mat[i][j]!= 0) {uptri=false;break;}
    } 
    if(uptri==true) printf("This is lowertriangle matrix");
    else printf("This is not lowertriangle matrix");
    return 0;
}