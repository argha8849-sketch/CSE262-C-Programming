#include<stdio.h>
#include<string.h>
int main(){
    char str[100],strc[100];
    puts("Enter anytthing");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    strcpy(strc,str);
    printf("The copy string is : %s",strc);
    return 0;
}