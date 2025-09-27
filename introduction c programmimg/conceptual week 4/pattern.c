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
    //first part
int star_tracker=1;
int space_tracker=n-1;
for(int i=1;i<=n;i++){
space_printer(space_tracker);
star_printer(star_tracker);
printf("\n");
space_tracker--;
star_tracker+=2;
}
//scnd part
star_tracker=n*2-1;
 space_tracker=0;
for(int i=1;i<=n;i++){
space_printer(space_tracker);
star_printer(star_tracker);
printf("\n");
space_tracker++;
star_tracker-=2;
}
    return 0;
}