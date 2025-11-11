//girilen sayiyi tersten yazdiran program
#include <stdio.h>
#include <string.h>
int main() {
int sayi,basamak;
printf("3 basamakli bir sayi giriniz:");
scanf("%d",&sayi);
while(sayi>0) {
    basamak=sayi%10;
    printf("%d",basamak);
    sayi=sayi/10;
}
}
