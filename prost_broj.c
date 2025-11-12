#include <stdio.h>

int main()
{
    // receno da se unosi prirodan broj
    int n;
    do
    {
        scanf("%d", n);
    } while (n <= 0);
    
    int broj = n + 1;
    while (1) {
        int prost_je_broj = 1; // bool vrijednost (TRUE/FALSE)
        // ispituje da li je prost broj
        for(int i = 2; i * i <= broj; ++i) {
            if (broj % i == 0) {
                prost_je_broj = 0;
                break;
            }
        }
        
        // ako je prost onda ce ispisat i izbacit iz petlje jer se trazi prvi najveci od n
        if (prost_je_broj) {
            printf("Trazeni prost broj je %d\n", broj);
            break;
        }

        // ako broj nije paran provjerava sljedeci
        ++broj;
    }
    

    return 0;
}



