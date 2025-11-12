#include <stdio.h>

int main()
{
    /* int b;
    scanf("%d", &b);

    int k = 0, temp = b, cifre[20];
    do
    {
        cifre[k] = temp % 10; // moze i cifre[k++];
        temp /= 10; 
        k++;
    } while(temp > 0);

    int suma = 0;
    for(int i = 0; i < k; i++)
    {   
        int stepen = 1;
        for(int j = 0; j < i + 1; j++)
        {
            stepen *= cifre[i];
        }
        suma += stepen;
    }

    printf("Suma brojeva je: %d\n", suma);
    */

    /*
    int k = 4;
    int cifre[4] = {4, 3, 5, 2}; // 2534
    int suma = 0;

    for(int i = k - 1; i >= 0; i--)
    {
        int stepen = 1;
        for(int j = i; j >= 0; j--)
        {
            stepen *= cifre[i];
        }
        suma += stepen;
    }

    printf("Suma je: %d", suma);
    */

    int b;
    scanf("%d", &b);

    int k = 0, suma = 0;
    while(b > 0)
    {   
        int cifra = b % 10;
        k++;
        int stepen = 1;
        for(int i = 0; i < k; i++)
        {
            stepen *= cifra;
        }
        suma += stepen;
        b /= 10;
    }

    printf("Suma brojeva je: %d\n", suma);


    return 0;
}