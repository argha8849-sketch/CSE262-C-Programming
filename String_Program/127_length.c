#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    puts("Enter anytthing");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    printf("The length of the string is : %zu",strlen(str));
    return 0;
}