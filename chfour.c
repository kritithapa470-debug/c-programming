#include<stdio.h>
int main(){
    int a=10,b=5,c=2,result;
    //precedence:* and / are higher than +
    //Associavitity:* amd / are left-to-right.
     result=a+b*c/2;
     printf("Result 1:%d\n",result);
     result=(a+b)*(c/2);
        printf("Result 2:%d\n",result);
        return 0;
}