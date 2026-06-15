#include<stdio.h>
int fibonacci(int n){
    if(n==0)
    return 0;
if(n==1)
return 1;
return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    int choice,n;
    while(1){
        printf("\nFibonacci Menu:\n");
        printf("1..Find Nth Fibonacci number\n");
        printf("2.Generate Fibonacci series up to N terms\n");
        printf(Enter your choice(1 or 2):);
        scanf("%d",&choice);
        if(choice!=1 && choice!=2){
            printf("Invalid choice! Please enter 1 or 2.\n");
            continue;
        }
        printf("Enter value of N:");
        scanf("%d",&n);
        if(n<0){
            printf("N should be a non-negative integer!\n");
            continue;
        }
        if(choice==1){
            printf("The %dth Fibonacci number is:%d\n",n,fibonacci(n));
            for(int i=0;i<n;i++){
                printf("%d",fibonacci(i));
            }
            printf("\n");
        }
    }
        return 0;
    }
}
