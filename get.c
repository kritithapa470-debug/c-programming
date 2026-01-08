#include <stdio.h>
int main(void)
{
    int c;
    printf("Type a character");
    c = getchar();

    printf("you typed: ");
    putchar(c);
    putchar('\n');

    return 0;
}