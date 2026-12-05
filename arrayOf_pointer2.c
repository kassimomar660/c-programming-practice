
#include <stdio.h>
void printElements1(int*arr[],int size);
void printElements2(int*arr[],int size);
void printElements3(int*arr[],int size);
int sum(int*arr[],int size);
void max_min(int*arr[],int size,int*max,int*min);
int main(){
    int row1[]={10,20,30,40};
    int row2[]={50,60,70,80};
    int row3[]={90,100,110,120};
    int *ptr[3]={row1,row2,row3};
    int max,min;
    printf("Printing elements using ptr[i][j]\n");
    printElements1(ptr,3);
    printf("Printing elements using *(ptr[i]+j)\n");
    printElements2(ptr,3);
    printf("Printing elements using *(*(ptr+i))\n");
    printElements3(ptr,3);
    printf("Address of first element of row1 is %p\n",ptr[0]);
    printf("Address of first element of row2 is %p\n",ptr[1]);
    printf("Address of first element of row2 is %p\n",ptr[2]);
    printf("The sum of all elements is %d\n",sum(ptr,3));
    max_min(ptr,3,&max,&min);
    printf("The maximum is %d\n",max);
    printf("The minimum is %d\n",min);

    return 0;

}
void printElements1(int*arr[],int size){
    for(size_t i=0;i<size;i++){
        for(size_t j=0;j<4;j++){
            printf("ptr[%u][%u]=%d\n",i,j,arr[i][j]);
        }
    }
}
void printElements2(int*arr[],int size){
    for(size_t i=0;i<size;i++){
        for(size_t j=0;j<4;j++){
            printf("*(ptr[%u]+%u)=%d\n",i,j,*(arr[i]+j));
            
        }

    }
}
void printElements3(int*arr[],int size){
    for(size_t i=0;i<size;i++){
        for(size_t j=0;j<4;j++){
            printf("*(*(ptr+%u)+%u)=%d\n",i,j,*(*(arr+i)+j));
        }
    }
}
int sum(int*arr[],int size){
    int sum=0;
    for(size_t i=0;i<size;i++){
        for(size_t j=0;j<4;j++){
            sum+=*(arr[i]+j);
        }

    }
    return sum;
}
void max_min(int*arr[],int size,int*max,int*min){
    *max=*arr[0];
    *min=*arr[0];
    for(size_t i=0;i<size;i++){
        for(size_t j=0;j<4;j++){
            if(*(arr[i]+j)>*max){
                *max=*(arr[i]+j);
            }
            if(*(arr[i]+j)<*min){
                *min=*(arr[i]+j);
            }
        }
    }
}