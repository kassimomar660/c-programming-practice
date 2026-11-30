
#include <stdio.h>
#define SIZE 6
void min_max(int arr[],int size,int*min,int*max);
int main(){
    int a[SIZE]={12,5,30,8,2,25};
    int min;
    int max;
    min_max(a,SIZE,&min,&max);
    printf("The minimum value is %d\n",min);
    printf("The maximum value is %d\n",max);
    return 0;
}
void min_max(int arr[],int size,int*min,int*max){
    *min=arr[0];
    *max=arr[0];
    for(size_t i=1;i<size;i++){
        if(arr[i]>*max){
            *max=arr[i];

        }
        if(arr[i]<*min){
            *min=arr[i];
        }

        
    }
}
