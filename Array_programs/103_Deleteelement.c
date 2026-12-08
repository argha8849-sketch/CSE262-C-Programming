#include<stdio.h>
int main(){
    int n,e;
    printf("Enter number of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("Elements of array : ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter element for delete : ");
    scanf("%d",&e);
    printf("Old : ");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
    for(int i=0;i<n;i++) {
        if(arr[i]==e){
            for(int k=i;k<=n && k+1<n;k++) arr[k]=arr[k+1];
            n--;
        }
    }
    printf("\nNew : ");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
return 0;
}