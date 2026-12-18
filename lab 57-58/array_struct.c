#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int scores[3];
};

int main()
{
    struct Employee e[5] = {
        {1, "Aman", {80, 85, 90}},
        {2, "Riya", {88, 91, 87}},
        {3, "Karan", {75, 79, 82}},
        {4, "Neha", {90, 93, 95}},
        {5, "Arjun", {84, 86, 89}}
    };
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("%d %s: ", e[i].id, e[i].name);
        for (j = 0; j < 3; j++) {printf("%d ", e[i].scores[j]);
        }
        printf("\n");
    }
    return 0;
}