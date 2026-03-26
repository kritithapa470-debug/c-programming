#include<stdio.h>
struct Student {
    int roll;
    char name[30];
    float marks;
};
int main(){
    FILE *fp;
    struct Student s;
    fp=fopen("record.txt","w");

    printf("Enter Roll,Name,Marks:");
   
    scanf("%d %s %f\n",&s.roll,s.name,&s.marks);
    fprintf(fp,"%d %s %.2f\n",s.roll,s.name,s.marks);

    fclose(fp);
    return 0;
    

}