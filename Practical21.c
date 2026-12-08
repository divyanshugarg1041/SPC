// Experiment with auto, static, register, and extern variables.


#include <stdio.h>

int x = 100;   // Global variable

void show()
{
    static int a = 1;

    printf("Static = %d\n", a);
    a++;
}

int main()
{
    auto int b = 10;
    register int c = 20;

    printf("Auto = %d\n", b);
    printf("Register = %d\n", c);

    printf("Extern = %d\n", x);

    show();
    show();
    show();

    return 0;
}
