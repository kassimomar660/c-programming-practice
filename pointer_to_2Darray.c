
#include <stdio.h>
void printArray(int (*arr)[4],int rows);
void calculateSums(int (*arr)[4],int rows);
void findMinMax(int (*arr)[4],int rows);
void modifyMatrix(int (*arr)[4],int rows);
int main(void){
    int matrix[3][4]={
        {10,20,30,40},
        {50,60,70,80},
        {90,100,110,120}
    };
    printf("Printing all elements using matrix[i][j]\n");
    for(size_t i=0;i<3;i++){
        for(size_t j=0;j<4;j++){
            printf("matrix[%u][%u]=%d\n",i,j,matrix[i][j]);
        }
    }
    printf("Printing number of rows,columns and total elements using sizeof() operator\n");
    int rows=sizeof(matrix)/sizeof(matrix[0]);
    int columns=sizeof(matrix[0])/sizeof(matrix[0][0]);
    int total=sizeof(matrix)/sizeof(matrix[0][0]);
    printf("Number of rows is %d\n",rows);
    printf("Number of columns is %d\n",columns);
    printf("Total number of elements is %d\n",total);
    int largest =matrix[0][0];
    int smallest =matrix[0][0];
    for(size_t i=0;i<3;i++){
        for(size_t j=0;j<4;j++){
            if(matrix[i][j]>largest){
                largest=matrix[i][j];
            }
            if(matrix[i][j]<smallest){
                smallest=matrix[i][j];
            }
        }
    }
    printf("The largest element is %d\n",largest);
    printf("The smallest element is %d\n",smallest);

    int (*p)[4]=matrix;
    printArray(p,3);
    printf("The adress of matrix is %p\n",matrix);
    printf("The address of &matrix is %p\n",&matrix);
    printf("The address of matrix[0] is %p",matrix[0]);
    printf("The address of &matrix[0][0] is %p\n",&matrix[0][0]);
    printf("The address of matrix+1 is %p\n",matrix+1);
    printf("The address of matrix[0]+1 is %p\n",matrix[0]+1);
    printf("The address of p is %p\n",p);
    printf("The address of p+1 is %p\n",p+1);
    printf("The size of matrix is %zu\n",sizeof(matrix));
    printf("The size of matrix[0] is %zu\n",sizeof(matrix[0]));
    printf("The zie of matrix[0][0] is %zu\n",sizeof(matrix[0][0]));
    printf("The size of p is %zu\n",sizeof(p));
    printf("The size of (*p) is %zu",sizeof(*p));
    printf("The size of (**p) is %zu\n",sizeof(**p));
     calculateSums(p,3);
     findMinMax(p,3);
     modifyMatrix(p,3);
     return 0;



}
void printArray(int (*arr)[4],int rows){
    printf("Printing all elements using arr[i][j]\n");
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<4;j++){
            printf("arr[%u][%u]=%d\n",i,j,arr[i][j]);
        }
    }
    printf("Printing all elements using *(*(arr+i)+j)\n");
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<4;j++){
            printf("*(*(arr+%u)+%u)=%d\n",i,j,*(*(arr+i)+j));
        }
    }
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<4;j++){
            if(j==0){
                printf("The first element of row%u is %d\n",(i+1),*(*(arr+i)));
            }
            if(j==3){
                printf("The last element of row%u is %d\n",(i+1),*(*(arr+i)+3));
            }


        }
    }

    }
void calculateSums(int (*arr)[4],int rows){
    int sum=0;
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<4;j++){
            sum+=*(*(arr+i)+j);
        }
    }
    printf("The sum of all elements is %d\n",sum);
}
void findMinMax(int (*arr)[4],int rows){
    int min=*(*arr);
    int max=*(*arr);
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<4;j++){
            if(*(*(arr+i)+j)>max){
                max=*(*(arr+i)+j);
            }
            if(*(*(arr+i)+j)<min){
                min=*(*(arr+i)+j);
            }
        }
    }
    printf("The largest element is %d\n",max);
    printf("The smallest one is %d\n",min);
}
void modifyMatrix(int (*arr)[4],int rows){
    *(*(arr+1)+2)=700;
    printf("The new element of matrix[1][2] is %d\n",arr[1][2]);
}
