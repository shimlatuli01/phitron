#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    int sum=0;
    for(int j=0;j<n;j++){
        if(sum==0){
            sum=arr[j];
        }
        else{
            sum=sum+arr[j];
        }
    }
printf("%d",sum);
    return 0;
}