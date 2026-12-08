#include<stdio.h>
#include<string.h>
int main(){
    char str[100],str2[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    puts("Enter anything again");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2,"\n")]='\0';
    int cmp=strcmp(str,str2);
    if(cmp==0) puts("Two strings are same");
    else printf("Two strings are not same");
    return 0;
}