// Write programs for:
// 1. Printing the first 10 Fibonacci numbers.
// 2. Finding the sum of even numbers till N.
// 3. Using break, continue and goto in a loop.


#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
