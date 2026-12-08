#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    char str[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int i=0,j=strlen(str)-1;
    bool pal=true;
    while(i<j){
        // char temp=str[i];
        if(str[i]!=str[j]) pal=false;
        // str[j]=temp;
        i++;j--;
    }
    if(pal==true) puts("Palindrome");
    else puts("not a palindrome");
    return 0;
}