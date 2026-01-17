#include <stdio.h>
#include <stdlib.h>
int main(void) {
    system("chcp 65001");
    int n, ilosc_val = 0, ilosc_ujemne = 0;
    int suma = 0, ilosc_plus = 0;
    printf("Podaj liczby w zakresie [-50, 50]:\n");
    while (1) {
        do {
            scanf("%d", &n);
            if ((n <-50) || (n > 50) && n != 0) {
                printf("Błąd! Podaj liczbe z zakresu: ");
            }
        } while ((n < -50 || n > 50) && n != 0);

        if (n == 0) break;
        ilosc_val++;

        if (n < 0 && n % 2 != 0) {
            ilosc_ujemne++;
        }

        if (n > 0) {
            suma += n;
            ilosc_plus++;
        }
    }
        printf("\nLiczby ujemne nieparzyste: %d\n", ilosc_ujemne);
    if (ilosc_ujemne > 0) {
        printf("Średnia dodatnich: %.2f\n", (double)suma / ilosc_plus);
    }
        printf("Wykres: ");

    for (int i = 0; i < ilosc_val; i++) {
        printf("*");
    }
    return 0;
}
