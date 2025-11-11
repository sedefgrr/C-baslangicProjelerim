//girilen bir sayinin asal olup olmadigini bulunuz
#include <stdio.h>
#include <string.h>
int main() {
int sayi;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
int i;
for(i=1; i<=sayi/2; i++) {
        i++;
    if(sayi%i==0) {
        printf("%d asal degildir.\n", sayi);
    }
    else {
        printf("%d asaldir.\n", sayi);
    }
    break;
}
}
