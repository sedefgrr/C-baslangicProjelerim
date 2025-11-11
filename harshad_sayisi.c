//harshad (sayinin kendisi rakamlari toplamina tam bolunen) kontrolu
#include <stdio.h>
#include <string.h>
int main() {
int sayi,gecici,toplam=0;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
gecici=sayi;
while(gecici>0) {
    toplam+=gecici%10;
    gecici=gecici/10;
}
if(sayi%toplam==0) {
    printf("%d harshad sayidir.", sayi);
}
else {
    printf("%d harshad sayisi degildir.", sayi);
}
}
