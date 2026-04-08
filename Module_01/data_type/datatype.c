#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a = 10;
    float b = 3.14;
    char c = 'A';
    bool d = true;
    double e = 3.141592653589793;

    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", b);
    printf("Character: %c\n", c);
    printf("Boolean Data: %s\n", d ? "true" : "false");
    printf("Double: %lf\n", e);
    return 0;
}
