#include <stdio.h>

int main()
// {
//     char ch;
//     scanf("%c", &ch);

//     if (ch <= 90)
//     {
//         printf("%c", ch + 32);
//     }
//     else if (ch <= 122)
//     {
//         printf("%c", ch - 32);
//     }

//     return 0;
// }

// -------------------------------------------------
// OR
// -----------------------------------------------------
{
    char ch;
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("%c", ch);
    }
    else
    {
        {
            ch = ch + 32;
            printf("%c", ch);
        }
    }
}