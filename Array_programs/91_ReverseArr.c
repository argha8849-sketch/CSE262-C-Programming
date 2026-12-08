#include<stdio.h>
int main(){
    printf("Enter number of inputs : ");
    int n;scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Input Array is : ");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
    int l=n-1,f=0;
    while(l>f){
        int temp=arr[f];
        arr[f]=arr[l];
        arr[l]=temp;
        f++;l--;
    }
    printf("\nReverse Array is : ");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
    return 0;
}