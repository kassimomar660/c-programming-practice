
#include <stdio.h>
void printCharacters(char*ptr);
int main(void){
    char string[]="Print characters of this string";
    puts("The string is:");
    printCharacters(string);
    return 0;
}
void printCharacters(char*ptr){
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
    }
}