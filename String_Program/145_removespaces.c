#include<stdio.h>
#include<stdbool.h>
#include<string.h>
int main(){
    char str[100];
    int sr=0;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==' '){
            for(int j=i;j<strlen(str)-1;j++){
                str[j]=str[j+1];
            }
            sr++;
        }
    }
    printf("%s",str);
    return 0;
}