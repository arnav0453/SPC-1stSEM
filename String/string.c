#include<stdio.h>

int main()
{
    char letter;
    char word[50];
    
    fgets(word, sizeof(word), stdin);
    puts(word);
    
    letter = getchar();
    putchar(letter);

    return 0;
}