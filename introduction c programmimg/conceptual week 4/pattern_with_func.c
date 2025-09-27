#include<stdio.h>
void star_printer(int count){
    for(int i=1;i<=count;i++){
        printf("*");
    }
}
void space_printer(int count){
    for(int i=1;i<=count;i++){
        printf(" ");
    }
}
int main(){
    int n;
    scanf("%d",&n);
int star_tracker=2*n-1;
int space_tracker=0;
for(int i=1;i<=n;i++){
space_printer(space_tracker);
star_printer(star_tracker);
printf("\n");
space_tracker++;
star_tracker-=2;
}
    return 0;
}