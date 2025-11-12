#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int najveci = -1;

    for (int i = n - 1; i > 0; i--) {
        int broj = i;
        int suma = 0;

        // izračunavanje sume faktorijela cifara
        while (broj > 0) {
            int cifra = broj % 10;
            int f = 1;

            // ručno računanje faktorijela te cifre
            for (int j = 1; j <= cifra; j++)
                f *= j;

            suma += f;
            broj /= 10;
        }

        if (suma == i) {
            najveci = i;
            break; // jer tražimo najveći manji od n
        }
    }

    if (najveci == -1)
        printf("Nema takvog broja manjih od %d\n", n);
    else
        printf("%d\n", najveci);

    return 0;
}

/*
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int najveci = -1;
    for(int i = n; i > 0; i--)
    {
        int broj = i;
        int suma = 0;

        while(broj > 0)
        {
            // vadimo cifru iz broja (npr. 145 % 10 = 5, 14 % 10 = 4, 1 % 10 = 1)
            int cifra = broj % 10;
            broj /= 10;

            // racuna faktorijel te cifre
            int faktorijel = 1;
            for(int j = 1; j <= cifra; j++)
            {
                faktorijel *= j;
            }

            // sabira sumu faktora cifre
            suma += faktorijel;
        }
             
        if(suma == i){
            najveci = i;
            break;
        }
    }
    
    if(najveci == -1)
    {
        printf("Broj ne postoji!\n");
    }
    else
    {
        printf("Nas broj je: %d\n", najveci);
    }

    return 0;
}
*/