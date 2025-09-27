#include<stdio.h>
int main(){
    char name[8];
    scanf("%s",&name);
    for(int i=0;i<8;i++){
printf("%d %c\n",i,name[i]);
    }
    
    return 0;
}