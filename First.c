#include <stdio.h>

int main () {
    int English, Mathematics, ComputerScience;
    int Total;
    float Average;

    printf("Enter Marks In English: ");
    scanf("%d", &English);

    printf("Enter Marks In Mathematics: ");
    scanf("%d", &Mathematics);

    printf("Enter Marks In Computer Science: ");
    scanf("%d", &ComputerScience);

    Total = English + Mathematics + ComputerScience;
    Average = Total/3;

    printf("Total Marks = %d", Total);
    printf("Average Marks = %f", Average);

    return 0;
}
