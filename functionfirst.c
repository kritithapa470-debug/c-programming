#include<stdio.h>
int add(int,int,int);
int main(){
    a,b,c,sum;
printf("Enter three numbes:");
scanf("%d %d %d",&a,&b,&c);
sum=add(a,b,c);
printf("Sum of %d is %d",sum);
return sum;

}
int add(intx,inty,intz){
return(x+y+z);

}


