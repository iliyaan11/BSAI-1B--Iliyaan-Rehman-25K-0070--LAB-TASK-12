#include <stdio.h>
#include <stdlib.h>

int main(){
    int i,size;
    printf("Enter size: ");
    scanf("%d",&size);
    int *numbers=malloc(size*sizeof(int));
    if(numbers==NULL) return 1;
    for(i=0;i<size;i++){
        scanf("%d",&numbers[i]);
    }
    for(i=0;i<size;i++){
        printf("%d ",numbers[i]);
    }
    free(numbers);
    return 0;
}

