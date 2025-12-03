#include <stdio.h>
#include <stdlib.h>

int main(){
    int i,len;
    printf("Enter max length: ");
    scanf("%d",&len);
    getchar();
    char *text=malloc(len+1);
    if(text==NULL) return 1;
    fgets(text,len+1,stdin);
    int end=0;
    while(text[end]!='\0'&&text[end]!='\n') end++;
    for(i=end-1;i>=0;i--) printf("%c",text[i]);
    free(text);
    return 0;
}

