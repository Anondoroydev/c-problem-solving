#include <stdio.h>

int main()
{
    int x;
    scanf("%d", &x);
    int last_digit = (x % 10);

    if (last_digit % 2 == 0)
    {
        printf("EVEN");
    }
    else
    {
        printf("ODD");
    }

    return 0;
}