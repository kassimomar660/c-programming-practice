
#include <stdio.h>
#define SIZE 10
void bubbleSort(int *arr,size_t size);
int main(void){
    int a[SIZE]={2,6,4,8,10,12,89,68,45,37};
    puts("Data items in oiginal order");
    for(size_t i=0;i<SIZE;i++){
        printf("%4d",a[i]);
    }
    bubbleSort(a,SIZE);
    puts("Data items in ascending order\n");
    for(size_t i=0;i<SIZE;i++){
        printf("%4d",a[i]);
    }
    return 0;
}
void bubbleSort(int *arr,size_t size){
    void swap(int *element1,int *element2);
    for(size_t i=0;i<size-1;i++){
        for(size_t j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(&arr[j],&arr[j+1]);
            }
        }
    }
}
void swap(int *element1,int *element2){
    int temp=*element2;
    *element2=*element1;
    *element1=temp;
}