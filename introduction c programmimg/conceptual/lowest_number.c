#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=1;i<=n;i++){
        scanf("%d ",&arr[i]);
    }
    int low,pos;
    low=arr[0];
    for(int i=1;i<=n;i++){
      if(low>arr[i]){
        low=arr[i];
        pos=i;
      }
    }

printf("%d ",low);
printf("%d ",pos);
    return 0;
}