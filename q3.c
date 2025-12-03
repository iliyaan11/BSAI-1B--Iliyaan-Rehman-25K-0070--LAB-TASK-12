#include <stdio.h>
#include <stdlib.h>

struct Student{
    char name[50];
    int marks;
};

int main(){
    int count;
    printf("Enter number of students: ");
    scanf("%d",&count);
    struct Student *students=malloc(count*sizeof(struct Student));
    if(students==NULL) return 1;
    int i;
    for(i=0;i<count;i++){
        printf("Enter name and marks: ");
        scanf("%s %d",students[i].name,&students[i].marks);
    }
    for(i=0;i<count;i++){
        if(students[i].marks>75) printf("%s %d\n",students[i].name,students[i].marks);
    }
    free(students);
    return 0;
}

