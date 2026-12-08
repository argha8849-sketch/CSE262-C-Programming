#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    char str[100],ch;
    int idx;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    printf("Enter any character : ");
    scanf("%c",&ch);
     bool occ=false; 
    for(int i=strlen(str)-1;i>=0;i--){
        if(str[i]==ch){
            idx=i;
            occ=true;
            break;
        }
    }
    if(occ==false) printf("There are no %c in %s",ch,str);
    else printf("The last occurance of %c occurse in %s at index %d word no %d",ch,str,idx,idx+1);
    return 0;
}