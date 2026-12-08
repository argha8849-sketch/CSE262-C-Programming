#include<stdio.h>
#include<stdbool.h>
int main(){
    printf("Enter number of inputs : ");
    int n;scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    for(int i=0;i<n;i++)
    {  
        int times=0; 
        bool previous = false;
         for(int j=0;j<n;j++){
            if(arr[i]==arr[j]) times++;
         }
         for(int p=i-1;p>=0;p--) if(arr[i]==arr[p]) previous=true;
         if(previous==false){
            printf("%d occurs %d time",arr[i],times);
            if(times>1)printf("s");
        }
         
         printf("\n");
    } 
    return 0;
}