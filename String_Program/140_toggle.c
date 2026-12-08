
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(int i=0;str[i]!='\0';i++) {
        if(str[i]>64 && str[i]<91) str[i]=tolower(str[i]);
        else if(str[i]>96 && str[i]<123) str[i]=toupper(str[i]);
    }
    printf("%s",str);
    return 0;
}