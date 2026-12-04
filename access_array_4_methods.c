
#include <stdio.h>
#define SIZE 4
int main(void){
    int b[]={10,30,50,70};
    int *bPtr=b;
    printf("Accessing elements using array indexes\n");
    for(size_t i=0;i<SIZE;i++){
        printf("b[%u]=%d\n",i,b[i]);
    }
    printf("Acessing array elemts using pointer/offset notation\n where pointer is array name\n");
    for(size_t i=0;i<SIZE;i++){
        printf("*(b+%u)=%d\n",i,*(b+i));
    }
    printf("Acessing array elements using pointer index notation\n");
    for(size_t i=0;i<SIZE;i++){
    printf("bPtr[%u]=%d\n",i,bPtr[i]);}
    printf("Accessing array elements using pointer offset notation\n");
    for(size_t i=0;i<SIZE;i++){
        printf("*(bPtr+%u)=%d\n",i,*(bPtr+i));
    }
    return 0;


    }
