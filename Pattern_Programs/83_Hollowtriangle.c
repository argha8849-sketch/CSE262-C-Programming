#include<stdio.h>
int main(){
    int n,stt=1;
    printf("Enter nuumber of lines : ");
    scanf("%d",&n);
    int nofl=n;
    for(int i=1;i<=n;i++){
        for(int s=1;s<nofl;s++)  printf("  ");
        for(int j=1;j<=stt;j++){
            if(j==1 || j==2*i-1 || i==n) printf("* ");
            else printf("  ");
        } 
        stt+=2;printf("\n");nofl--;
    }
return 0;
}