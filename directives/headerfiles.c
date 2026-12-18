#include<stdio.h>
#include<string.h>
#include<math.h>
#include<stdlib.h>
#include<ctype.h>
#include<time.h>


int main()
{
    char word[] = "Welcome Home";
    char destinationword[strlen(word)];

    printf("The length of this sentence is %d\n", strlen(word));

    strcpy(destinationword, word);
    printf("%s\n");

    (strcmp(word,destinationword)==0)?printf("Equal\n"):printf("Not Equal\n");

    printf("\n%.0f\n", pow(6,2));            // for find any power

    printf("%f\n", sqrt(5));                   // for find any square root

    printf("%f\n", ceil(7.1));              // use for round the decimal in upward

    printf("%f\n", floor(7.1));              // use for round the decimal in downward

    printf("%d\n", abs(-4));                // use to change - no. to + no.

    (isalpha('A'))?printf("Alphabet\n"):printf("Not an alphabet\n");             // use to chech whether it is alphabet or not

    printf("%c\n", toupper('a'));
    printf("%c\n", tolower('A'));

    time_t mytime;
    time(&mytime);
    printf("%s\n", ctime(&mytime));


    return 0;




}