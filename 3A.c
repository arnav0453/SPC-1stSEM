#include <stdio.h>
int main() {
    int b[10], min = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }
    for (int j = 0; j < 10; j++) {
        if (b[j] < min) {
            min = b[j];
        }
    }
    printf("Smallest number = %d", min);
    return 0;
}