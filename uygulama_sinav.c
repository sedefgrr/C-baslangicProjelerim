#include <stdio.h>
#include <string.h>
int main() {
int sayi,toplam=0;
while(1) {
    printf("1-9 arasi bir sayi giriniz: (cikmak icin -1 girin.)");
    scanf("%d", &sayi);
    if(sayi==-1) {
        break;
    }
    if(sayi<1 || sayi>10) {
        printf("hatali sayi girdiniz. lutfen 1-9 arasi bir sayi giriniz.\n");
        continue;
    }
    toplam=toplam*10+sayi;
}
printf("Sonuc: %d", toplam);
}
