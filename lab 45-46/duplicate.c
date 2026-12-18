#include <stdio.h>

int main()
{
    int a[] = {4, 2, 7, 4, 8, 2, 9};
    int n = sizeof(a) / sizeof(a[0]);
    int i, j;

    printf("Duplicate values: ");
    for (i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++)
            if (a[i] == a[j]) alreadyPrinted = 1;
        if (!alreadyPrinted) {
            for (j = i + 1; j < n; j++)
                if (a[i] == a[j]) {
                    printf("%d ", a[i]);
                    break;
                }
        }
    }
    printf("\n");
    return 0;
}