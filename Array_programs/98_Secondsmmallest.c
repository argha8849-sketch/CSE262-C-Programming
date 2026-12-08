#include<stdio.h>
#include<limits.h>
int main(){
    int n,min=INT_MAX,smin=INT_MAX;
    printf("Enter number of inputs : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    for(int i=0;i<n;i++){
        if(arr[i]<min) min=arr[i];
    }
   for(int i=0;i<n;i++){
        if(arr[i]<smin && arr[i]>min) smin=arr[i];
    }
    printf("Second min is : %d",smin);
    return 0;
}