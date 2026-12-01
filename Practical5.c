// Practical 5: Operator Precedence - Calculate Default = a + b * c / d - e and Controlled = (a + b) * c / (d - e)

#include <stdio.h>

int main() {
    int a, b, c, d, e, def, con;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    def = a + b * c / d - e;
    con = (a + b) * c / (d - e);

    printf("%d\n", def);
    printf("%d\n", con);

    return 0;
}
