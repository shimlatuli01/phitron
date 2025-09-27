#include<stdio.h>
int main(){
    int x=10;
    printf("%d\n",x);
    printf("%p\n",&x);
    int* ptr;
    ptr=&x;
    *ptr=20;
    //printf("%p\n",ptr);
   // printf("%p\n",&ptr);
  // printf("%d",*ptr);
  printf("%d",x);
    return 0;
}