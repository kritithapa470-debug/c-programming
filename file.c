#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE *fp;
    fp=fopen("example.txt","w");
    
    if(fp==NULL){
        puts("File could not be opened");
        exit(1);
        }

        puts("Fille opened successfully,Perfoeming operstions...");
        fclose(fp);
        return 0;
}