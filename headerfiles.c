#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main () {
    char myword[] = "Welcome Home";
    char destinationword[strlen(myword)];
    char differenceword[]="Hello";
    printf("The length of the sentence is %d\n", strlen(myword));
    strcpy(destinationword, myword);
    printf("%s\n", destinationword);
    (strcmp(myword, destinationword)==0)?printf("\nEqual"):printf("\nNot Equal");
    (strcmp(myword, differenceword)==0)?printf("\nEqual"):printf("\nNot Equal");
    printf("%f\n", pow(6.0, 2.0));
    printf("%f\n", sqrt(36.0));
    printf("%f\n", floor(3.8));
    printf("%f\n", round(3.5));
    printf("%d\n", abs(-5));
    time_t t;
    time(&t);
    printf("%s\n", ctime(&t));
    printf("%c\n", tolower('A'));
    printf("%c\n", toupper('a'));
    return 0;
}