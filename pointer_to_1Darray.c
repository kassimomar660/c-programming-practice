
#include <stdio.h>
void analyze(int (*ptr)[4]);
int main(void){
    int numbers[4]={10,20,30,40};
    int (*q)[4]=&numbers;
    printf("Printing elements using numbers[i]\n");
    for(size_t i=0;i<4;i++){
        printf("numbers[%u]=%d\n",i,numbers[i]);
    }
    printf("Printing elements using (*q)[i]\n");
    for(size_t i=0;i<4;i++){
        printf("(*q)[%u]=%d\n",i,(*q)[i]);
    }
    printf("Printimg elements using *(*q+i)\n");
    for(size_t i=0;i<4;i++){
        printf("*(*q+%u)=%d\n",i,*(*q+i));
    }
    printf("The value of *q are\n");
    for(size_t i=0;i<4;i++){
        printf("%d ",(*q)[i]);
    }
    printf("\nThe value of **q is %d\n",**q);
    printf("The value of *(*q+2) is %d\n",*(*q+2));
    printf("The size of numbers is %zu\n",sizeof(numbers));
    printf("The size of q is %zu\n",sizeof(q));
    printf("The size of *q is %zu\n",sizeof(*q));
    printf("The size of **q is %zu\n",sizeof(**q));
    printf("Address of numbers is %p\n",numbers);
    printf("Address of &numbers is %p\n",&numbers);
    printf("Address of &numbers[0] is %p\n",&numbers[0]);
    printf("Address of q is %p\n",q);
    printf("Address of q+1 is %p\n",q+1);
    printf("Address of numbers+1 is %p\n",numbers+1);
    analyze(q);

    return 0;
}
void analyze(int (*ptr)[4]){
    printf("All four elements are as\n");
    for(size_t i=0;i<4;i++){
        printf("%d ",(*ptr)[i]);
    }
    int sum=0;
    int largest=(*ptr)[0];
    int smallest=(*ptr)[0];
    for(size_t i=0;i<4;i++){
        sum+=(*ptr)[i];
        if((*ptr)[i]>largest){
            largest=(*ptr)[i];
        }
        if((*ptr)[i]<smallest){
            smallest=(*ptr)[i];
        }
    }
    printf("\nThe sum is %d\n",sum);
    printf("The largest element is %d and smallest element is %d\n",largest,smallest);
    (*ptr)[1]=200;
    printf("The second element now is %d\n",(*ptr)[1]);

}