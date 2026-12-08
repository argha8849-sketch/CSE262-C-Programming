#include<stdio.h>
int main(){
    printf("Enter number of inputs of first array : ");
    int n;scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of first array :");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter number of inputs of second array : ");
    int m;scanf("%d",&m);
    int brr[m];
    printf("Enter the elements of seocond array :");
    for(int i=0;i<m;i++) scanf("%d",&brr[i]);
    printf("merge array is : ");
    int mrr[n+m];
    for(int i=0;i<n+m;i++) {
       if(i<n) mrr[i]=arr[i];
       else mrr[i]=brr[i-n]; 
    }
    for(int i=0;i<n+m;i++) printf("%d ",mrr[i]);
    return 0;
}
