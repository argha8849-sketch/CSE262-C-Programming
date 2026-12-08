#include<stdio.h>
#include<stdbool.h>
int main(){
    printf("Enter rows and coloumn : ");
    int r,c;scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&arr[i][j]);
    } 
    printf("\n");
    bool identical = true;
     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]!=1 && i==j) identical = false;
            else if (arr[i][j]!=0 && i!=j) identical = false;}

        }
    if(identical==true) printf("This is identity matrix");
    else printf("This is not identity matrix");
    return 0;
}