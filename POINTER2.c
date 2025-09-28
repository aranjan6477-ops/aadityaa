#include<stdio.h>
int main(){
    char str[]="ADITYA SHREYA";
    char *ptr=str;
    int i,count=0;
    for(i=0;str[i]!='\0';i++){
        printf("%c",*(ptr+i));
        count++;
    }
    printf("%d",count);
    return 0;
}  