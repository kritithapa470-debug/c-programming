#include <stdio.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main() {
    int x, y, z, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    max = MAX(MAX(x, y), z);

    printf("Maximum number is %d", max);

    return 0;
}