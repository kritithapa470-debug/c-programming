#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE *fp;
    fp=fopen("student.txt","w");
    
    
    if(fp==NULL){
        puts("File could not be opened");
        exit(1);
        }
        fprintf(fp,"Name:Rahul\n");
        fprintf(fp,"Marks:85\n");

        
        fclose(fp);
        printf("Data written to File successfully.\n");
        return 0;
}