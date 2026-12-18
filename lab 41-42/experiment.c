#include <stdio.h>

int globalValue = 50;

int showStatic()
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int globalValue;

    printf("Auto = %d\nRegister = %d\nExtern = %d\n", a, r, globalValue);
    showStatic();
    showStatic();
    return 0;
}