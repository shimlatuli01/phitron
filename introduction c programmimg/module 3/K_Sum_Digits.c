#include <stdio.h>
int main()
{
    int n;
    scanf("%d\n", &n);
    int a[1000001];
    for (int i = 0; i < n; i++)
    {
   scanf("%d",&a[i]);
    }
    int sum=0;
    for (int i = 0; i < n; i++)
    {
      sum=sum+a[i];
    }
    printf("%d\n", sum);
    return 0;
}