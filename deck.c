
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SUITS 4
#define FACES 13
#define CARDS 52
void shuffle(int arr[][FACES]);
void deal(int arr[][FACES],char *wSuits[],char *wFaces[]);
int main(void){
    int deck[SUITS][FACES]={0};
    srand(time(NULL));
    shuffle(deck);
    char *suits[SUITS]={"Hearts","Diamond","Clubs","Spades"};
    char *faces[FACES]={"Ace","Two","Three","Four",
                         "Five","Six","Seven","Eight",                     
                          "Nine","Ten","Jack","Queen","King"};
    deal(deck,suits,faces);
    return 0;
}
void shuffle(int arr[][FACES]){
    size_t row;
    size_t column;
    for(size_t card=1;card<=CARDS;card++){
        do{
            row=rand()%SUITS;
            column=rand()%FACES;
        }while(arr[row][column]!=0);
        arr[row][column]=card;

    }
}
void deal(int arr[][FACES],char *wSuits[],char *wFaces[]){
    for(size_t card=1;card<=CARDS;card++){
        for(size_t row=0;row<SUITS;row++){
            for(size_t column=0;column<FACES;column++){
                if(arr[row][column]==card){
                    printf("%s of %s\n",wFaces[column],wSuits[row]);
                }
            }
        }
    }
}
