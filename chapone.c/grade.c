#include <stdio.h>
int main (void)
{
    int num1;
    int num2;
    int sum;

    printf("Enenter two integer");
    scanf("%d %d",&num1,&num2);

    sum= num1+num2;

    if (num1 > num2)
    {
        printf("%d is grester than %d \n",num1 ,num2);

    }

    printf("Their sum is :%d\n",sum);

    return 0;
}