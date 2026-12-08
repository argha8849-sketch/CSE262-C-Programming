#include<stdio.h>
int main(){
    int n,e,p;
    printf("Enter number of elements : ");
    scanf("%d",&n);
    int arr[n+1];
    printf("Elements of array : ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter element for insert and index : ");
    scanf("%d %d",&e,&p);
    printf("Old : ");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
    for(int j=n;j>=p;j--){
        arr[j+1]=arr[j];
    }
    arr[p]=e;
    printf("\nNew : ");
    for(int i=0;i<n+1;i++) printf("%d ",arr[i]);
return 0;
}