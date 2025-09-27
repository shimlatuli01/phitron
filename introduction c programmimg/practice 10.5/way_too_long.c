#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        char a[101];
        scanf("%s", &a);
        for (int j = 0; a[j] != '\0'; j++)
        {
            cnt++;
        }
        if (cnt <= 10)
        {
            printf("%s\n", a);
        }
        else
        {
            printf("%c", a[0]);
            printf("%d", cnt - 2);
            printf("%c", a[cnt - 1]);
            printf("\n");
        }
    }
    return 0;
}