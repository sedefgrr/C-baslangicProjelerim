//programda tanimlanan bir sayiyi kullanicidan tahmin etmesini isteyen ve tahmine göre sayinin daha kücük veya daha büyük oldugunu yazýp tekrar tahmin isteyen program
#include <stdio.h>
#include <string.h>
int main() {
int a=12,tahmin;
printf("bir tahmin giriniz: ");
scanf("%d", &tahmin);
while(tahmin!=12) {
    if(tahmin<12) {
        printf("tahmininiz sayidan kucuktur.\n");
    }
    else if(tahmin>12) {
        printf("tahmininiz sayidan buyuk\n");
    }
    printf("tekrar tahmin ediniz: ");
    scanf("%d", &tahmin);
}
printf("DOGRU BILDINIZ!");
}
