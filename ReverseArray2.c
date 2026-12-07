
#include <stdio.h>
void swap(int *a,int *b);
int main(){
    //Reversing elements using pointer 
    int a[10]={20,10,30,15,70,60,45,100,65,40};
    printf("Elements in original order:\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    puts("");
    printf("Reversing elements using pointer\n");
    for(size_t i=0;i<10/2;i++){
        swap(&a[i],&a[9-i]);
    }
    printf("Elements after reversing\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);
    }
        return 0;
    }

    void swap(int *a,int *b){
        int hold=*a;
        *a=*b;
        *b=hold;
    }