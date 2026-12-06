
#include <stdio.h>
#define SIZE 10
int ascending(int a,int b);
int descending(int a,int b);
void bubble(int arr[],int size,int (*compare)(int a,int b));
int main(){
    int a[SIZE]={2,6,4,8,10,12,89,68,45,37};
    printf("Enter 1 to sort in ascending order\nEnter 2 to sort in descending order\n");
    int order;
    scanf("%d",&order);
    printf("Elements in original order\n");
    for(size_t i=0;i<SIZE;i++){
        printf("%5d",a[i]);
    }
    puts("");
    if(order==1){
        bubble(a,SIZE,ascending);
        puts("Data in ascending order");
    }else if(order==2){
        bubble(a,SIZE,descending);
        puts("Data in descending order");
    }
    for(size_t i=0;i<SIZE;i++){
        printf("%5d",a[i]);
    }
    printf("\n");
    return 0;
}
void bubble(int arr[],int size,int (*compare)(int a,int b)){
    void swap(int *element1,int *element2);
    for(size_t i=0;i<size-1;i++){
        for(size_t j=0;j<size-1-i;j++){
            if((*compare)(arr[j],arr[j+1])){
                swap(&arr[j],&arr[j+1]);
            }
        }
    }
}
int ascending(int a,int b){
    return b<a;
}
int descending(int a,int b){
    return b>a;
}
void swap(int *element1,int *element2){
    int hold;
    hold=*element2;
    *element2=*element1;
    *element1=hold;
}