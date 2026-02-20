#include<stdio.h>
int main(){
    char letters[5]={'A' ,'B','C','D','E'};
 printf("Character array (letters):\n");
 for(int i=0;i<5;i++){
    printf("letters[%d]=%c,address=%p\n",i,letters[i],(void*)&letters[i]);

 }
 printf("\n");

 char name[10]="Alice";//automatically adds 0 at the end
 printf("String (name):%s\n",name);
 printf("Memory addresses of string characters:\n");
 for (int i=0;i<6;i++){
    printf("name[%d]=%c, address=%p\n",i,name[i],(void*)&name[i]);
 }
 char gretting[7]={'H','e','l','l','o','!','\0'};
 printf("\n Another string (gretting):%s\n",gretting);
 return 0;
} 