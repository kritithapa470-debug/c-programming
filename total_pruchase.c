#include <stdio.h>
int main(){
    float a,dis,f;
    printf("Enter the  purchase of a person:\n");
    scanf("%f",&a);
    if (a>2000){
        dis=0.10*a;
    }
    else {
        dis=0;
    }
      f=a-dis;
    printf("purchasse amount is %f\n",a);
    printf("discount is %f\n",dis);
       printf("final amount is %2f\n",f);
    
    
    return 0;
}