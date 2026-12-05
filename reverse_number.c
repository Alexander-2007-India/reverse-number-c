#include <stdio.h>
int reverse(int, int);

int reverse(int x, int rev)
{
    rev = rev*10 + x%10;
    x = x / 10;
    if(x == 0)
    {
        return rev;
    }
    return reverse(x, rev);
}
int main(void)
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("reversed number: %d", reverse(num, 0));

    return 0;
}
