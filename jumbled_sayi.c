//girilen sayinin jumbled sayi oldugunu bulan program (komsu rakamlar arasindaki fark maksimum bir'se)
#include <stdio.h>
#include <string.h>
int main() {
int sayi,onceki,sonraki,gecici,fark,a=1;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
if(sayi<0) {
    sayi=sayi*(-1);
}
gecici=sayi;
sonraki=sayi%10;
sayi/=10;
while(sayi>0) {
    onceki=sayi%10;
    fark=onceki-sonraki;
    if(fark<0) {
        fark=-fark;
    }
    if(fark>1) {
        a=0;
        break;
    }
    sonraki=onceki;
    sayi=sayi/10;
}
if(a==1) {
    printf("%d jumbled sayidir.", gecici);
}
else{
    printf("%d jumbled sayi degildir.", gecici);
}
}
