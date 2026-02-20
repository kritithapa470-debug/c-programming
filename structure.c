
// #include <stdio.h>


// struct Student {
//     int id;
//     char name[20];
//     int age;
//     char grade;
//     float gpa;
// };

// int main() {
//     struct Student s[5];   // Array of 5 students
//     int i;

//     // Input student details
//     for (i = 0; i < 5; i++) {
//         printf("\nEnter details of student %d:\n", i + 1);

//         printf("ID: ");
//         scanf("%d", &s[i].id);

//         printf("Name: ");
//         scanf("%s",&s[i].name);   

//         printf("Age: ");
//         scanf("%d", &s[i].age);

//         printf("Grade: ");
//         scanf(" %c", &s[i].grade);

//         printf("GPA: ");
//         scanf("%f", &s[i].gpa);
//     }

//     // Display student details
//     printf("\n--- Student Information ---\n");
//     for (i = 0; i < 5; i++) {
//         printf("\nStudent %d:\n", i + 1);
//         printf("ID: %d\n", s[i].id);
//         printf("Name: %s\n", s[i].name);
//         printf("Age: %d\n", s[i].age);
//         printf("Grade: %c\n", s[i].grade);
//         printf("GPA: %.2f\n", s[i].gpa);
//     }

//     return 0;
// }

#include<stdio.h>

struct Student {
    int id;
    char name[5];
    int age;
    char grade;
    float gpa;
};
int main()
{
    struct Student s[2];
    int i;
    for(i=0;i<2;i++){

    printf("Enter detail of student:\n");
    
    
   
     
    printf("ID:");
    scanf("Id:%d\n", &s[i].id);

    printf("NAME:");
    scanf("Name:%s\n", s[i].name);
    }
for(i=0;i<2;i++){
    printf("Student Information:\n");
    


    printf("Id\n:%d",s[i].id);
    printf("Name\n:%s",s[i].name);
}
   return 0; 

    
}