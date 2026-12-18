#include <stdio.h>

int main()
{
    int marks[5] = {78, 85, 92, 67, 88};
    int i, total = 0, high = marks[0], low = marks[0];
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};

    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total = %d, Average = %.2f\nHighest = %d, Lowest = %d\n", total, total / 5.0, high, low);

    printf("Matrix sum:\n");
    for (i = 0; i < 2; i++)
    {
        printf("%d %d\n", a[i][0] + b[i][0], a[i][1] + b[i][1]);
    }     
    return 0;
}