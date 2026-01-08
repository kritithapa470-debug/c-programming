#include<stdio.h>
int main(){
    int c;
    printf("Type a character:");
    c=getchar();//get character from user
    printf("You typed:");
    putchar(c);
    putchar('\n');//print character to screen
    return 0;
}