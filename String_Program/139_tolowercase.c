
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(int i=0;str[i]!='\0';i++) str[i]=tolower(str[i]);
    printf("%s",str);
    return 0;
}