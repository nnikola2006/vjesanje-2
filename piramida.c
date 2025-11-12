#include <stdio.h>

int main()
{
    int n;
    do
    {
        scanf("%d", &n);
    } while(n < 1 && n > 30);
    
    // red
    for(int i = 1; i <= n; i++)
    {   
        // pravi razmak da centrira trougao
        for(int j = n; j > i; j--)
        {
            printf(" ");
        }
        // ispisuje redove od 1 do n-ti red
        for(int j = 1; j <= i; j++)
        {
            printf("%d", j % 10);
        }
        // ispisuje brojeve od (n-ti - 1) red do 1
        for(int j = i - 1; j > 0; j--)
        {
            printf("%d", j % 10);
        }
        printf("\n");
    }


    return 0;
}