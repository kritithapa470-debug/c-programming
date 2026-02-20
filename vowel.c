#include <stdio.h>
void count_vowels(char a[],int size){
    for(int i=0;i<size;i++){
        printf("%c",a[i]);
        if(a[i]='a' || a[i]=='e' ||a[i]=='i'||a[i]=='o'||a[i]=='u' )
    }
    printf("%s",a);

}
int main(){
    char b[]="Hello";
    count_vowels(b,5);
    return 0;
}