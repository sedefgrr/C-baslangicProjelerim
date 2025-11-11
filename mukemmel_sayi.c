//girilen sayinin mukemmel sayi (tam bolenleri toplami kendine esit) olup olmadýgýný bulun. 6,28,496...
#include <stdio.h>
#include <string.h>
int main() {
int sayi, toplam=0,i;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
for(i=1; i<sayi; i++) {
    if(sayi%i==0) {
        toplam+=i;
    }
}
 if(toplam==sayi) {
        printf("%d mukemmel sayidir.", sayi);
    }
    else {
        printf("%d mukemmel sayi degildir.", sayi);
    }
}
