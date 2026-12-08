#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdbool.h>
int main(){
    char str[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int i=0,j=strlen(str)-1;
    int dc=0;
    for(int i=0;str[i]!='\0';i++){
        if(isdigit(str[i])==true)dc++;
    }
    printf("%d digits",dc);
    return 0;
}