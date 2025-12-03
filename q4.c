#include <stdio.h>
#include <stdlib.h>

int main(){
    int size,i;
    printf("Enter size for calloc array: ");
    scanf("%d",&size);
    int *nums=calloc(size,sizeof(int));
    if(nums==NULL) return 1;
    for(i=0;i<size;i++){
        printf("Enter value: ");
        scanf("%d",&nums[i]);
    }
    for(i=0;i<size;i++) printf("%d ",nums[i]);
    free(nums);
    printf("\nEnter size for malloc array: ");
    scanf("%d",&size);
    nums=malloc(size*sizeof(int));
    if(nums==NULL) return 1;
    for(i=0;i<size;i++){
        printf("Enter value: ");
        scanf("%d",&nums[i]);
    }
    for(i=0;i<size;i++) printf("%d ",nums[i]);
    free(nums);
    return 0;
}

