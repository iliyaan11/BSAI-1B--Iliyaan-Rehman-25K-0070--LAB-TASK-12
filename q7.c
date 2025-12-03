#include <stdio.h>
#include <string.h>
#include <ctype.h>

int checkPalindrome(char *s,int left,int right){
    if(left>=right) return 1;
    if(tolower(s[left])!=tolower(s[right])) return 0;
    return checkPalindrome(s,left+1,right-1);
}

int main(){
    char text[300];
    printf("Enter a string: ");
    fgets(text,300,stdin);
    int len=strlen(text);
    if(text[len-1]=='\n') text[len-1]='\0';
    len=strlen(text);
    int result=checkPalindrome(text,0,len-1);
    printf("%d",result);
    return 0;
}

