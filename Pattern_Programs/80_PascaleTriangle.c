#include<stdio.h>
int fac(int i){
    if(i==0) return 1;
    return i*fac(i-1);
}
int main(){
    int n,num=1;
    printf("Enter nuumber of lines : ");
    scanf("%d",&n);
    int space=n;int en=0;
    for(int i=0;i<n;i++){
        for(int s=1;s<space;s++)  printf(" ");
        for(int j=0;j<num;j++) {
            printf("%d ",fac(i)/(fac(en)*fac(i-en)));
            en++;}
        num++;printf("\n");space--;en=0;
    }
return 0;
}