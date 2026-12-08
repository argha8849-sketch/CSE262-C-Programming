#include<stdio.h>
int main(){
    int n,up=1;
    scanf("%d",&n);
    for(int i=1;i<=(n/2);i++){
        for(int s=1;s<=(n/2)-i+1;s++) printf("  ");
        for(int j=1;j<=up;j++) printf("* ");
        up+=2;printf("\n");
    }

    for(int i=1;i<=n-(n/2);i++){
        for(int s=1;s<=i-1;s++) printf("  ");
        for(int j=1;j<=up;j++) printf("* ");
        up-=2;printf("\n");
    }

    return 0;
}