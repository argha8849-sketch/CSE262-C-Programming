#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int dr=0;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(int i=0;str[i]!='\0';i++){
        int times=1; 
         for(int j=i+1;str[j]!='\0';j++){
            if(str[i]==str[j]) times++;
         }

        if(times>1){
            for(int j=i;j<strlen(str)-1;j++){
                str[j]=str[j+1];
            }
            dr++;
        }
    } 
   for(int i=0;i<strlen(str)-dr;i++) printf("%c",str[i]);
    return 0;
}