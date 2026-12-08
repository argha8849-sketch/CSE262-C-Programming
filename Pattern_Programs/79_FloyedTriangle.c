#include<stdio.h>
int main(){
    int n,d=1;
    printf("Enter nuumber of lines : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",d);
            d++;
        }
        printf("\n");
    }
return 0;
}