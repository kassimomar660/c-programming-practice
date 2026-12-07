
#include <stdio.h>
int main(){
    //Reversing elements of array using index
    int a[10]={20,10,30,15,70,60,45,100,65,40};
    printf("Elements in original order\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    puts("");
    printf("Reversing elements using index\n");
    for(size_t i=0;i<10/2;i++){
        int hold=a[i];
        a[i]=a[9-i];
        a[9-i]=hold;

    }
    printf("Reversed elements are:\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    puts("");
    return 0;

}