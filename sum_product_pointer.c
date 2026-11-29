
#include <stdio.h>
void calc(int*numb1,int*numb2,int*sum,int*product);
int main(){
    int num1;
    int num2;
    int sum;
    int product;
    printf("Enter the two numbers\n");
    scanf("%d %d",&num1,&num2);
    calc(&num1,&num2,&sum,&product);
    printf("The sum of two numbers using pointrt is %d\n",sum);
    printf("The product of two numbers using pointer is %d\n",product);
    return 0;
}
void calc(int*numb1,int*numb2,int*sum,int*product){
    *sum=*numb1+*numb2;
    *product=*numb1**numb2;

}