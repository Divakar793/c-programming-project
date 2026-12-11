#include <stdio.h>

int prime(int n, int i)
{
    if (i == n)
    {
        return 1;
    }
    else if (n % i == 0)
    {
        return 0;
    }
    else
    {
        return prime(n, i + 1);
    }
}

int main()
{
    int n = 7;

    if (n <= 1)
    {
        printf("%d is Not Prime", n);
    }
    else if (prime(n, 2))
    {
        printf("%d is Prime", n);
    }
    else
    {
        printf("%d is Not Prime", n);
    }

    return 0;
}