#include<stdio.h>
void increase(int * x){
    *x+=100;
}
int main(){

    int y=5;
    increase(&y);
    printf("%d",y);
    
    // int *yPtr=&y;
    // printf("Address of y:%p\n",(void*)yPtr);
    // printf("Value %d\n",*yPtr);
    return 0;
}