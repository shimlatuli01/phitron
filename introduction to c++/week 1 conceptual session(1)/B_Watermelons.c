#include<stdio.h>
int main(){
    int w,p;
    scanf("%d %d",&w,&p);
    int remaining=w%p;
    printf("%d",remaining);
    return 0;
}