#include <stdio.h>
int add(int a,int b);
int subtract(int a,int b);
int multiply(int a,int b);
int divide(int a,int b);
int main(){
    int num1,num2;
    int n;
    int (*operation)(int,int);
    printf("Choose an operation\n");
    printf("\n1 .Addition\n2 .Subtraction\n3 .Multiplication\n4 .Division\n");
    printf("Enter your choice:\n");
    scanf("%d",&n);
    if(n==1){
        operation=add;
    }else if(n==2){
        operation=subtract;
    }else if(n==3){
        operation=multiply;
    }else{
        operation=divide;
    }
    printf("Enter two integers:\n");
    scanf(" %d %d",&num1,&num2);
    printf("Result=%d\n",operation(num1,num2));
    return 0;

}
int add(int a,int b){
    return a+b;
}
int subtract(int a,int b){
    return a-b;
}
int multiply(int a,int b){
    return a*b;
}
int divide(int a,int b){
    return a/b;
}