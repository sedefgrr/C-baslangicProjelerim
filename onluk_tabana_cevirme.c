//ikilik tabanda verilen sayiyi onluk tabana cevirme
#include <stdio.h>
#include <string.h>
int main() {
int ikilik,onluk=0,i=1,sayi,kalan;
printf("ikilik tabanda bir sayi girin:");
scanf("%d", &sayi);
while(ikilik!=0) {
    kalan=ikilik%10;
    onluk+=kalan*i;
    ikilik/=10;
    i=i*2;
}
printf("sayinin onluk tabandaki gosterimi: %d", onluk);
}
