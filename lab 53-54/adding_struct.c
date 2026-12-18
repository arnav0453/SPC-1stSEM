#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main()
{
    struct Distance d1 = {5, 8.0}, d2 = {3, 10.0}, sum;
    float totalInches;

    totalInches = d1.feet * 12 + d1.inches + d2.feet * 12 + d2.inches;
    sum.feet = (int)(totalInches / 12);
    sum.inches = totalInches - sum.feet * 12;

    printf("Total distance = %d feet %.1f inches\n", sum.feet, sum.inches);
    return 0;
}