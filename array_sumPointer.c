
#include <stdio.h>
#define SIZE 6
int sumarray(int*p,int n);
int main(void){
    int a[SIZE]={12,5,30,8,2,25};
    printf("The sum of the elements of arrays using pointers is %d\n",sumarray(a,SIZE));
    return 0;
}
int sumarray(int*p,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=*p;
        p++;
    }
    return sum;
}