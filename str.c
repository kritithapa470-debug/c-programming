#include <stdio.h>

// Define structure for Address
struct Address {
    char city[20];
    int pin;
};

// Define structure for Student
struct Student {
    int roll;
    float marks;
    struct Address addr;   // Nested structure
};

int main() {
    // Declare variable of type Student
    struct Student s1;

    // Take input for student details
    printf("Enter Roll Number: ");
    scanf("%d", &s1.roll);

    printf("Enter Marks: ");
    scanf("%f", &s1.marks);

    printf("Enter City: ");
    scanf("%s", s1.addr.city);

    printf("Enter Pin Code: ");
    scanf("%d", &s1.addr.pin);

    // Display student details
    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", s1.roll);
    printf("Marks: %.2f\n", s1.marks);
    printf("City: %s\n", s1.addr.city);
    printf("Pin Code: %d\n", s1.addr.pin);

    return 0;
}