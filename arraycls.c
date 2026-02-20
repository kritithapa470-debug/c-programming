#include <stdio.h>
void change(int a[],int size)
{
    for(int i=0;i < size;i++){
        a[i] +=100;
    }
}
int main(){
    int a[]={10,20,30};
    int b[]={40,50,60};
    for(int i=0;i<3;i++){
        printf("Before change:%d\n",a[i]);
    }
    change(a,3);
    change(b,3);
    for(int i=0;i<3;i++){
        printf("After change:%d\n",a[i]);
    }
    return 0;
}