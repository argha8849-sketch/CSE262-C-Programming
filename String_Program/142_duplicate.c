#include<stdio.h>
#include<stdbool.h>
#include<string.h>
int main(){
    char str[100];
    int no=0;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(int i=0;str[i]!='\0';i++){
        int times=1; 
        bool previous = false;
         for(int j=i+1;str[j]!='\0';j++){
            if(str[i]==str[j]) times++;
         }
         for(int p=i-1;p>=0;p--) if(str[i]==str[p]) previous=true;
         if(previous==false && times>1){
            printf("%c ",str[i]);
        }
        if(times==1) no++;
    } 
    if(no==strlen(str)) printf("There are no duplicate characters");
    else if(no==(strlen(str)-1)) printf("is duplicate element");
    else printf("are duplicate elements");
    return 0;
}