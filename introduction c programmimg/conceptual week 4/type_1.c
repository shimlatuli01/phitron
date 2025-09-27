#include<stdio.h>
int summation_of_first_last_digit(int x){
int last_digit=x%10;
int first_digit=x/1000;
int sum=last_digit+first_digit;
return sum;
}
int main(){
    int n;
    scanf("%d",&n);
    int ans=summation_of_first_last_digit(n);
    printf("%d",ans);
    return 0;
}