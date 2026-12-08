#include<stdio.h>
int main(){
    printf("Enter number of inputs : ");
    int n; scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    int max=arr[0];
    for(int i=0;i<n;i++) if(arr[i]>max) max=arr[i];
    printf("The maximum number is : %d\n",max);
    return 0;
}