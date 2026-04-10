#include <stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    if (tk >= 120)
    {
        printf("Burger Khabo\n");
    }
    else if (tk < 120)
    {
        printf("Ice cream Khabo \n");
    }
    else
    {
        printf("Kichui Khabo Na \n");
    }
    return 0;
}


