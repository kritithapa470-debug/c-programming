
#include<stdio.h>
int main(){
    int temp,a,b ;
    a=5,b=10;
     temp=a;
    a=b;
    b=temp;
    printf("a=%d,b=%d",a,b);
    return 0;
}