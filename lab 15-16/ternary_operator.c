#include <stdio.h>

int main()
{
    int a = 12, b = 25, c = 18;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    float value = 7.8f;
    int num = (int)value;
    char letter = 'A';

    printf("Maximum = %d\n", max);
    printf("Float value = %.1f, after casting = %d\n", value, num);
    printf("Character = %c, ASCII = %d\n", letter, letter);
    return 0;
}