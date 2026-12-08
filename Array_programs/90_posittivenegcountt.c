#include<stdio.h>
int main(){
    printf("Enter number of inputs : ");
    int n; scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("\nPositive elements are : ");
    for(int i=0;i<n;i++) if(arr[i]>0) printf("%d ",arr[i]);
    printf("\nNegative elements are : ");
    for(int i=0;i<n;i++) if(arr[i]<0) printf("%d ",arr[i]);
    return 0;
}