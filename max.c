#include <stdio.h>
#define Max (a,b) (a>b ? a :b)
int main(){
    int a;
   
    printf("Maximum of 3 and 5 is :%d\n",Max(3,5));
     printf("Maximum of 9 and 5 is :%d\n",Max(9,5));
     return 0;
}