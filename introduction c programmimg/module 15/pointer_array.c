#include<stdio.h>
int main(){
    int a[5]={10,20,30,40,50};
    printf("array er 0th index er address:%p\n",&a[0]);
    //printf("array er nam:%p",a);
    printf("array er 0th index er value: %d\n",*a); //dereference
        return 0;
}