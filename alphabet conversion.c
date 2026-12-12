
#include <stdio.h>

int main()
{
    char ch = 'A';

    int ascii = (int)ch;

    printf("ASCII value = %d\n", ascii);

    if(ch >= 'A' && ch <= 'Z')
    {
        ascii = ascii + 32;
        ch = (char)ascii;
    }

    printf("Lowercase character = %c\n", ch);

    return 0;
}
