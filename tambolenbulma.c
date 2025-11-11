//verilen bir sayinin tam bolenlerini bulan program
#include <stdio.h>
#include <string.h>
int main() {
int sayi,bol=1,bolum;
printf("bir sayi giriniz: ");
scanf("%d", &sayi);
while(bol<=sayi) {
    bolum=sayi%bol;
    if(bolum==0) {
        printf("%d, ", bol);
    }
    bol++;
}
}
