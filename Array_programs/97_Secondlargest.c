#include<stdio.h>
#include<limits.h>
int main(){
    int n,max=INT_MIN,smax=INT_MIN;
    printf("Enter number of inputs : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    for(int i=0;i<n;i++){
        if(arr[i]>max) max=arr[i];
    }
   for(int i=0;i<n;i++){
        if(arr[i]>smax && arr[i]<max) smax=arr[i];
    }
    printf("Second max is : %d",smax);
    return 0;
}