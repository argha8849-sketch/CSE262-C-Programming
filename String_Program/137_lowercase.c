#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int i=0,j=strlen(str)-1;
    int lc=0;
    for(int i=0;str[i]!='\0';i++){
      if(str[i]>96 && str[i]<123)lc++;
    }
    printf("%d lower case charactters",lc);
    return 0;
}