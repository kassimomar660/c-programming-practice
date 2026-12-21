
#include <stdio.h>
void reverse(char *sPtr);
int main(){
    char sentence[80];
    puts("Enter a line of text");
    fgets(sentence,sizeof(sentence),stdin);
    reverse(sentence);
    return 0;

}
void reverse(char *sPtr){
    if('\0'==sPtr[0]){
        return;
    }else{
        reverse(&sPtr[1]);
        putchar(sPtr[0]);
    }
}