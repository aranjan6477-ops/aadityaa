#include<stdio.h.>
int main(){
    int i;
    int a[]={6,8,9,2,7};
    int *ptr=a;
    for(i=0;i<5;i++){
        printf("%d",*(ptr+i));
        return 0;
    }
}
