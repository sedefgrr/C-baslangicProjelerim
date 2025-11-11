//girilen n adet sayi icinden kac adet negatif, pozitif ve sifir sayisi oldugunu yazdiriniz
#include <stdio.h>
#include <string.h>
int main() {
int sayi,ps=0,ns=0,ss=0,sayac;
while(1) {
    printf("\nsayi giriniz: ");
    scanf("%d", &sayi);
    if(sayi>0) {
        ps=ps+1;
    }
    else if(sayi<0){
        ns=ns+1;
    }
    else {
        ss=ss+1;
    }
    printf("pozitif: %d adet\nnegatif: %d adet\nsifir: %d adet\n", ps,ns,ss);
}
}
