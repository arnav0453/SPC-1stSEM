#include<stdio.h>

int main()
{
    char ch;
    char word[100];
    int i=0;
    
    while((ch = getchar()) != '\n')
    {
        word[i] = ch;
        i++;
    }
    word[i] = '\0';
    printf("%s", word);
    return 0;
}