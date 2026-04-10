#include <stdio.h>

int main()
{
    int a = 5;
    int b = 10;
    int check = a > b && b == a;
    int NotCheck = a != b;
    printf("Check_ %d", NotCheck);
    return 0;
}