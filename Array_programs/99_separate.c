#include<stdio.h>
int main(){
    printf("Enter number of inputs : ");
    int n;scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Even elementts are : ");
    for(int i=0;i<n;i++) if(arr[i]%2==0) printf("%d ",arr[i]);
    printf("\n");
    printf("Odd elementts are : ");
    for(int i=0;i<n;i++) if(arr[i]%2!=0) printf("%d ",arr[i]);
    return 0;
}