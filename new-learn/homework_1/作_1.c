#include <stdio.h>
int gcd(int a, int b)
{
    int r;
    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main(void)
{
    int x, y;
    scanf("%d %d", &x, &y);
    printf("%d", gcd(x, y));
    return 0;
}
