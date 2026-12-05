
#include <stdio.h>
int main(){
    int a=10,b=20,c=30;
    int *ptr[3]={&a,&b,&c};
    printf("The address stored at ptr[0] is %p and its value is %d\n",ptr[0],*ptr[0]);
    printf("The address stored at ptr[1] is %p and its value is %d\n",ptr[1],*ptr[1]);
    printf("The address stored at ptr[2] is %p and its value is %d\n",ptr[2],*ptr[2]);
    *ptr[1]=100;
    printf("Updated value of b is %d\n",*ptr[1]);
    return 0;
    
}