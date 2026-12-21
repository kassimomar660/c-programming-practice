
#include <stdio.h>
typedef struct Student{
    int id;
    char name[20];
    int midterm;
    int final;
    double avg;
}Student;
double CalcAverage(int m,int f);
void SetAvg(Student list[],int n);
Student getBest(Student list[],int n);
char Grade(double avg);
int main(){
    int n;
    Student list[50];
    printf("How many students do you want to enter\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Student number\n");
        scanf("%d",&list[i].id);

        printf("Student name\n");
        scanf("%s",&list[i].name);

        printf("Midterm\n");
        scanf("%d",&list[i].midterm);

        printf("Final\n");
        scanf("%d",&list[i].final);

    }
    SetAvg(list,n);
    Student BestStudent=getBest(list,n);
    printf("Best student is %s\n",BestStudent.name);
    printf("ID: %d\n",BestStudent.id);
    printf("Average:%f",BestStudent.avg);
    printf("The letter grade of each student is:\n");
    for(int i=0;i<n;i++){
        printf("Grade of %s is %c\n",list[i].name,Grade(list[i].avg));
    }

    return 0;
}
void SetAvg(Student list[],int n){
    for(int i=0;i<n;i++){
        list[i].avg=CalcAverage(list[i].midterm,list[i].final);
    }
}
double CalcAverage(int m,int f){
    return (m+f)/2.0;
}
Student getBest(Student list[],int n){
    Student Best=list[0];
    for(int i=0;i<n;i++){
        if(list[i].avg>Best.avg){
            Best=list[i];
        }
    }
    return Best;
}
char Grade(double avg){
    if(avg>=90){
        return 'A';
    }
    else if(avg>=80){
        return 'B';
    }
    else if(avg>=70){
        return 'C';
    }
    else{
        return 'D';
    }
}
