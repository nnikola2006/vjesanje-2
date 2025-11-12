#include <stdio.h>

int main() {
    double x;
    int n;
    scanf("%lf %d", &x, &n);

    double xi = (x + 1) / n; 
    double xi1;            
    double eps = 0.00001; // preciznost

    while (1)
    {
        // izračunavanje xi^(n-1)
        double stepen = 1;
        for (int i = 1; i <= n - 1; i++)
            stepen *= xi;

        // primjena Njutnove formule
        xi1 = (1.0 / n) * ((n - 1) * xi + x / stepen);

        // kad razlika postane manja od preciznosti
        if ((xi1 - xi < 0 && (xi - xi1) < eps) || (xi1 - xi >= 0 && (xi1 - xi) < eps))
            break;

        xi = xi1;
    }

    printf("Vrijednost %d-tog korijena od %.5f je %.5f\n", n, x, xi1);

    return 0;
}
