#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char str1[200],str2[200];
    int i;
    printf("Enter first string: ");
    fgets(str1,200,stdin);
    printf("Enter second string: ");
    fgets(str2,200,stdin);
    int len1=strlen(str1);
    int len2=strlen(str2);
    if(str1[len1-1]=='\n') str1[len1-1]='\0';
    if(str2[len2-1]=='\n') str2[len2-1]='\0';
    len1=strlen(str1);
    len2=strlen(str2);
    char *result=malloc(len1+len2+1);
    if(result==NULL) return 1;
    for(i=0;i<len1;i++) result[i]=str1[i];
    for(i=0;i<len2;i++) result[len1+i]=str2[i];
    result[len1+len2]='\0';
    printf("%s",result);
    free(result);
    return 0;
}

