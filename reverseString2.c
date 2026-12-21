
#include <stdio.h>
#include <string.h>
int main(){
    char sentence[80];
    fgets(sentence,sizeof(sentence),stdin);
    char *left=sentence;
    char *right=sentence+strlen(sentence)-1;
    while(left<right){
        char temp=*right;
        *right=*left;
        *left=temp;
        left++;
        right--;
    }
    printf("The reversed string is %s",sentence);
    return 0;

}