#include <stdio.h>
#include <string.h>

int main()
{
    int choice;
    char first[100] = "Hello";
    char second[100] = " C";

    printf("1.Length  2.Concatenate  3.Copy  4.Compare\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length = %u\n", strlen(first));
            break;
        case 2:
            strcat(first, second);
            printf("Joined string = %s\n", first);
            break;
        case 3:
            strcpy(first, second);
            printf("Copied string = %s\n", first);
            break;
        case 4:
            printf("Compare result = %d\n", strcmp(first, second));
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}