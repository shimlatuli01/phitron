#include<stdio.h>
#include<limits.h>
#include<string.h>
int main(){
    int n;
    scanf("%d", &n);
    int line=((n-1)/2)+6;
    int space=line -1;
    int k=1;
    for(int i=1; i<=(line+5); i++){
        for(int j=1;j<=space;j++){
            printf(" ");
        }
        for(int j=1; j<=k;j++){
            printf("*");
        }
        if(i<=line-1){
            space--;
            k=k+2;
        }
        else{
            space=5;
            k=n;
        }
        printf("\n");
    }
    return 0;
}