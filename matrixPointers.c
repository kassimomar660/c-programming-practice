#include <stdio.h>
#define ROWS 3
#define COLS 4
//Two dimensional array
void sum(int *ptr,int rows,int cols);
void RowColSums(int *ptr,int rows,int cols);
void ReversePrint(int *ptr,int rows,int cols);

int main(){
    int matrix[3][4];
    int*p=&matrix[0][0];
    printf("Enter 12 integers that will be stored as matrix\n");
    for(size_t i=0;i<ROWS;i++){
        for(size_t j=0;j<COLS;j++){
            printf("matrix[%u][%u]= ",i,j);
            scanf("%d",p+i*COLS+j);

        }
    }
    printf("The elements you entered are as follows\n");
    for(size_t i=0;i<ROWS;i++){
        for(size_t j=0;j<COLS;j++){
            printf("%d ",*(p+i*COLS+j));
        }
        puts("");
    }
    sum(p,ROWS,COLS);
    RowColSums(p,ROWS,COLS);
    ReversePrint(p,ROWS,COLS);
    return 0;

}
void sum(int *ptr,int rows,int cols){
    int sums=0;
    int max=*ptr;
    int min=*ptr;
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<cols;j++){
            sums+=*(ptr+i*cols+j);
            if(*(ptr+i*cols+j)>max){
                max=*(ptr+i*cols+j);
            }
            if(*(ptr+i*cols+j)<min){
                min=*(ptr+i*cols+j);
            }
        }
    }
    printf("The sum of all elements is %d\n",sums);
    printf("The smallest element is %d\n",min);
    printf("The largest element is %d\n",max);
}
void RowColSums(int *ptr,int rows,int cols){
    int Row1=0;
    int Row2=0;
    int Row3=0;
    int Col1=0;
    int Col2=0;
    int Col3=0;
    int Col4=0;
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<cols;j++){
            if(i==0){
                Row1+=*(ptr+i*cols+j);
            }
            if(i==1){
                Row2+=*(ptr+i*cols+j);
            }
            if(i==2){
                Row3+=*(ptr+i*cols+j);
            }
            if(j==0){
                Col1+=*(ptr+i*cols+j);
            }
            if(j==1){
                Col2+=*(ptr+i*cols+j);
            }
            if(j==2){
                Col3+=*(ptr+i*cols+j);
            }
            if(j==3){
                Col4+=*(ptr+i*cols+j);
            }

        }
    }
    printf("Row1 sum=%d\n",Row1);
    printf("Row2 sum=%d\n",Row2);
    printf("Row3 sum=%d\n",Row3);
    printf("Colum1 sum=%d\n",Col1);
    printf("Column2 sum=%d\n",Col2);
    printf("Column3 sum=%d\n",Col3);
    printf("Column4 sum=%d\n",Col4);


}
void ReversePrint(int *ptr,int rows,int cols){
    printf("Elements in reversing order without changing matrix are\n");
    for(int i=rows-1;i>=0;i--){
        for(int j=cols-1;j>=0;j--){
            printf("%d ",*(ptr+i*cols+j));

        }
        puts("");
    }
}