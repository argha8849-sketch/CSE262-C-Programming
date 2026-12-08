#include<stdio.h>
int main(){
    printf("Enter number of inputs : ");
    int n,sum=0; scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    for(int i=0;i<n;i++) sum+=arr[i];
    printf("The sum is : %d\n",sum);
    return 0;
}