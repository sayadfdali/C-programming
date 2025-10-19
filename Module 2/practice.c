#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);
    
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    if ((b != 0 && a % b == 0) || (a != 0 && b % a == 0))
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }

    return 0;
}