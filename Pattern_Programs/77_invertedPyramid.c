#include<stdio.h>
int main(){
    int n;
    printf("Enter nuumber of lines : ");
    scanf("%d",&n);
    int nofl=n,stt=2*n-1;
    for(int i=1;i<=n;i++){
        for(int s=1;s<=i-1;s++)  printf("  ");
        for(int j=1;j<=stt;j++) printf("* ");
        stt-=2;printf("\n");nofl--;
    }
return 0;
}