#include<stdio.h>
void hello(int i){ 
  if(i==6){ //base case
    return ;
  }
   printf("%d\n",i);
   hello(i+1);
}
int main(){
 int i=1;
    hello(i);
    return 0;
}