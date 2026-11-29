
#include <stdio.h>
void cube(int *n);
int main(void){
    int numb;
    printf("Enter the number\n");
    scanf("%d",&numb);
    cube(&numb);
    printf("The cube of number is %d\n",numb);
    return 0;
}
void cube(int *n){
    *n=(*n)*(*n)*(*n);
}