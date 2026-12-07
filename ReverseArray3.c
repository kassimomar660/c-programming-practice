
#include<stdio.h>
//Reversing elements of array again using pointer
void reverse(int arr[],int size);
void swap(int *a,int *b);
int main(){
    int a[10]={20,10,30,15,70,60,45,100,65,40};
    printf("Elemenets in original order\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);

    }
    puts("");
    printf("Reversing elements using concepts of pointer\n");
    reverse(a,10);
    printf("Elements after reversing are\n");
    for(size_t i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
void reverse(int arr[],int size){
    int *left=arr;
    int *right=arr+size-1;
    while(left<right){
        swap(left,right);
        left++;
        right--;
    }
}
void swap(int *a,int *b){
    int hold=*b;
    *b=*a;
    *a=hold;
}