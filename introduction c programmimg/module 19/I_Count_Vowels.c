#include<stdio.h>
int rec(char s[],int idx){
    if(s[idx]=='\0'){
        return 0;
    }
//   int cnt=  rec(s,idx+1); //count string
//   return cnt+1;
int cnt=rec(s,idx+1);
if(s[idx]=='a' || s[idx]=='e'|| s[idx]=='i'||s[idx]=='o'||s[idx]=='u'||s[idx]=='A' || s[idx]=='E'|| s[idx]=='I'||s[idx]=='O'||s[idx]=='U'){
return cnt+1;
}
else{
    return cnt;
}

}
int main(){
    char s[201];
    fgets(s,201,stdin);
   int ans= rec(s,0);
   printf("%d",ans);
    return 0;
}