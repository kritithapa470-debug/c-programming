#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE *fp;
    fp=fopen("student.txt","r");
    
    
    if(fp==NULL){
        puts("File doesnot exist\n");
        return 1;
        
        
        }
        char ch;
        ch=fgetc(fp);
        printf("%c",ch);

        ch=fgetc(fp);
        printf("%c",ch);

         ch=fgetc(fp);
        printf("%c",ch);
        while(ch=fgetc(fp))!=EOF   
{
    printf("%c",ch);
}
    

        
        fclose(fp);
       
        return 0;
}