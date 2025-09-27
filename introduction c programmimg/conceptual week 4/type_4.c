#include<stdio.h>
void printing_even_array(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(i%2==0){
            printf("%d ",a[i]);
        }
    }
}
int main(){
   printing_even_array();
    return 0;
}