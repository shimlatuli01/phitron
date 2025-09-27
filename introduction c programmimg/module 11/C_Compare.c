#include<stdio.h>
int main(){
    char a[101],b[101];
    scanf("%s %s",&a,&b);
    int i=0;
    while(1)
{
    if(a[i]=='\0' && b[i]=='\0'){
    printf("%s %s",a[i],b[i]);
    break;
}  
else if(a[i]<b[i]){
    printf("%c",a[i]);
    break;
}
else if(a[i]<b[i]){
    printf("%c",b[i]);
    break;
}
else if(a[i]==b[i]){
    printf("%c",a[i]);
i++;
}

}
return 0;
}
