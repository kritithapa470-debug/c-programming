#include<stdio.h>
int main(){
    int i;
    for(i=1;i<=200;i++){
        if(i % 7 == 0 && i % 5 != 0){
       
         printf("This number is  the first number divisible by 7 but not 5 is: %d ",i);
         break;
    }
}
    return 0;
}
