#include <stdio.h>
int main() {
    int b[10], max = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }
    for (int j = 0; j < 10; j++) {
        if (b[j] > max) {
            max = b[j];
        }
    }
    printf("Largest number = %d", max);
    return 0;
}