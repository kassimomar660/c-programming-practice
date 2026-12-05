
#include <stdio.h>
void copy1(char *s1,char *s2);
void copy2(char *s1,char *s2);
int main(){
    char string1[]="Hello";
    char string2[10];
    copy1(string1,string2);
    printf("String2=%s\n",string2);
    char string3[]="Good Bye";
    char string4[10];
    copy2(string3,string4);
    printf("string4=%s\n",string4);
    return 0;
}
void copy1(char *s1,char *s2){
    for(size_t i=0;s1[i]!='\0';i++){
        s2[i]=s1[i];
    }
}
void copy2(char *s1,char *s2){
    for(;*s1!='\0';s2++,s1++){
        *s2=*s1;
    }
}