//verilen bir sayinin tam bolenlerini bulan algoritma
#include <stdio.h>
#include <string.h>
int main() {
int sayi,i,toplam=0;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
for(i=1; i<=sayi; i++) {
    if(sayi%i==0) {
        printf("%d ", i);
    }
    }
}
