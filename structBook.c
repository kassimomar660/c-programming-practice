
#include <stdio.h>
typedef struct Date{
    int day;
    int month;
    int year;
}Date;
typedef struct Book{
    int id;
    char name[30];
    Date BorrowDate;
}Book;
int isEarlier(Date d1,Date d2);
Book findOldestBook(Book list[],int n);
int main(){
    int n;
    printf("How many books do you want to enter\n");
    scanf("%d",&n);
    Book list[n];
    for(int i=0;i<n;i++){
        printf("Book %d\n",i+1);
        printf("Book ID: \n");
        scanf("%d",&list[i].id);
        printf("Book name\n");
        scanf("%s",list[i].name);
        printf("Borrow Date(Day month year):\n");
        scanf("%d %d %d",&list[i].BorrowDate.day,&list[i].BorrowDate.month,&list[i].BorrowDate.year);

    }
    Book Oldest=findOldestBook(list,n);
    printf("The oldest book is \n");
    printf("Book ID: %d\n",Oldest.id);
    printf("Name:%s\n",Oldest.name);
    printf("Date: %d/%d/%d\n",Oldest.BorrowDate.day,Oldest.BorrowDate.month,Oldest.BorrowDate.year);
    return 0;
}
Book findOldestBook(Book list[],int n){
    Book oldest=list[0];
    for(int i=0;i<n;i++){
    if(isEarlier(list[i].BorrowDate,oldest.BorrowDate)){
        oldest=list[i];
    }
}
return oldest;
}
int isEarlier(Date d1,Date d2){
    if(d1.year!=d2.year){
        return d1.year<d2.year;
    }
    else if(d1.month<d2.month){
        return d1.month<d2.month;
    }else{
        return d1.day<d2.day;
    }
}
