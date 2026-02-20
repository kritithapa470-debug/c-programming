#include<stdio.h>
int main(){
    int number;
    char grade;

    //example 1: if(single-selection)
    printf("Enter a number:");
    scanf("%d",&number);
    //single-selection :only execute if condition is true
    if(number > 0){
        printf("The number is positive\n");
    }

    //Example 2: if-else (Double-Selection)
    if (number % 2 == 0){
        printf("The number is even\n");
    }else{
        printf("The number is odd\n");
    }

    //Example 3: if-else-if (Else-if Ladder)
    printf("Enter a grade (A,B,C,D,F):");
    scanf(" %c",&grade); //space before %c to ignore newline

    if(grade =='A'){
        printf("Excellent!\n");
    }else if(grade =='B')
    {
             printf("Good!\n");
        }
        else if(grade =='C'){
            printf("Average!\n");
        }
        else if(grade =='D'){
            printf("Below Average!\n");
        }
        else{
            printf("Fail! Keep trying\n");
        }

    //Example:4 nested if
if (number > 0){
    if(number % 2 == 0) {
        printf("Positive and even\n");
    }else{
        printf("Positive and Odd\n");
    }
} else{
            printf("Number is zero and neagative \n");
        }
    
        //example 5 : switch case (Multiple selection)
        switch(grade){
                case 'A':
                    puts("Switch:Excellent!");
                    break;

                case 'B':
                    puts("Switch:Good!");
                    break;

                case 'C':
                    puts("Switch:Average!");
                    break;

                case 'D':
                    puts("Switch:Below Average!");
                        break;
                default:
                puts("Fail\n");     
                break;
        }

    return 0;
}