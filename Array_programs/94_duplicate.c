#include<stdio.h>
#include<stdbool.h>
int main(){
    printf("Enter number of inputs : ");
    int n;scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    for(int i=0;i<n;i++)
    {  
        int times=0; // i kotobar ase ta times dara denote kora
        bool previous = false; // 2 barer beshi thakleo oita age ase ki na
         for(int j=0;j<n;j++){
            if(arr[i]==arr[j]) times++;
         }
         for(int p=i-1;p>=0;p--) if(arr[i]==arr[p]) previous=true;
         if(times>1 && previous==false) printf("%d ",arr[i]);
    } 
    return 0;
}