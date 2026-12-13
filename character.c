
#include <stdio.h>
#include <ctype.h>

int main(){
    printf("%s\n%s\n%s\n\n","According to isdigit",
        isdigit('8')?"8 is digit":"8 is not digit",
        isdigit('#')?"# is digit":"# is not digit");

    printf("%s\n%s\n%s\n%s\n%s\n\n","According to isalpha",
        isalpha('A')?"A is letter":"A is not letter",
        isalpha('b')?"b is letter":"b is not letter",
        isalpha('&')?"& is letter":"& is not letter",
        isalpha('4')?"4 is letter":"4 is not letter");

    printf("%s\n%s\n%s\n%s\n\n","According to isalnum",
        isalnum('A')?"A is digit or letter":"A is not a digit or letter",
        isalnum('8')?"8 is digit or letter":"8 is not a digit or letter",
        isalnum('#')?"# is digit or letter":"# is not adigit or letter");

    printf("%s\n%s\n%s\n%s\n%s\n\n","According to xdigit",
        isxdigit('F')?"F is hexadecimal digit":"F is not hexadecimal digit",
        isxdigit('j')?"j is hexadecimal digit":"j is not hexadecimal digit",
        isxdigit('$')?"$ is hexadecimal digit":"$ is not hexadecimal digit",
        isxdigit('f')?"f is hexadecimal digit":"f is not hexadecimal digit");

    printf("%s\n%s\n%s\n%s\n%s\n\n","According to islower",
        islower('p')?"p is lowercase letter":"p is not a lowercase letter",
        islower('P')?"P is lowercase lettter":"P is not lowercase letter",
        islower('5')?"5 is lowercase letter":"5 is not a lowercase letter",
        islower('!')?"! is lower case letter":"! is not a lowercase letter");

    printf("%s\n%s\n%s\n%s\n%s\n\n","According to isupper",
        isupper('D')?"D is uppercase letter":"D is not a lowercase letter",
        isupper('d')?"p is uppercase letter":"p is not uppercase letter",
        isupper('8')?"8 is uppercase letter":"8 is not uppercase letter",
        isupper('$')?"$ is uppercase letter":"$ is not uppercase letter");

    printf("%s%c\n%s%c\n%s%c\n%s%c",
        "u coverted to uppercase is ",toupper('u'),
        "7 coverted to uppercase is ",toupper('7'),
        "$ converted to uppercase is ",toupper('$'),
        "L converted to lowercase is ",tolower('L'));
    return 0;
}