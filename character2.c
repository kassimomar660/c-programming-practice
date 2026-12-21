
#include <stdio.h>
#include <ctype.h>

int main(){
    printf("%s\n%s\n%s\n%s\n\n","According to isspace",
        isspace('\t')?"New tab is a whitespace character":"is not a whitespace character",
        isspace('%')?"% is whitespace character":"% is not a whitespace character",
        isspace('\n')?"New line is a whitespace character":"is not a whitespace character");

    printf("%s\n%s\n%s\n\n","According to iscntrl",
        iscntrl('\n')?"New line is a control character":"New line is not a control character",
        iscntrl('$')?"$ is a control character":"$ is not a control character");
    
    printf("%s\n%s\n%s\n%s\n\n","Accordint to ispunct",
        ispunct(';')?"; is punctuation character":"; is not a punctuation character",
        ispunct('Y')?"Y is a punctuation character":"Y is not a punctuation character",
        ispunct('#')?"# is a punctuation character":"# is not a punctuation character");

printf("%s\n%s\n%s\n\n","According to isprint",
       isprint('$')?"$ is printable character":"$ is not a printable character",
       isprint('\a')?"Alert is a printable character":"Alert is not a printable character");

printf("%s\n%s\n%s\n\n","According to isgraph",
       isgraph('Q')?"Q is a printable character other than a space":"Q is not printing character other than space",
       isgraph(' ')?"Space is a printable character other than a space":"Space is not a printable character other than space");

       return 0;
}