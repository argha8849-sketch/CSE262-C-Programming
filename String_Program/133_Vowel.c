#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    int vowel=0,i=0;
    puts("Enter anytthing");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    while (str[i]!='\0'){
        char ch=tolower(str[i]);
        if(ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'|| ch=='u') vowel++;
        i++;
    }
    printf("There are %d vowels",vowel);
    return 0;
}