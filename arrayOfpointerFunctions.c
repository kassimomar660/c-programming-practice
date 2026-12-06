#include <stdio.h>
void function1(int a);
void function2(int b);
void function3(int c);
int main(){
    void (*f[3])(int)={function1,function2,function3};
    printf("Enter a number between 0 and 2,3 to end: ");
    int choice;
    scanf("%d",&choice);
    while(choice>=0 && choice<3){
        (*f[choice])(choice);
        printf("Enter a number between 0 and 2,3 to end: ");
        scanf("%d",&choice);

    }
}
void function1(int a){
    printf("You entered %d so function1 was called\n",a);
}
void function2(int b){
    printf("You entered %d so function2 was called\n",b);
}
void function3(int c){
    printf("You entered %d so function3 was called\n",c);
}