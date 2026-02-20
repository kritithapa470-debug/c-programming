#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE *fp;
    fp=fopen("student.txt","r");
    
    
    if(fp==NULL){
        puts("File doesnot exist\n");
        return 0;
        
        
        }
        char str[100];
        fgets(str,30,fp);
        // fscanf(fp,"%s",str);

       printf("Read from file:%s\n",str);

        
        fclose(fp);
       
        return 0;
}