//kullanicidan iki sayi alarak islem yaptiran ve kullanici cikis yapana kadar devam ettiren algoritma
#include <stdio.h>
#include <string.h>
int main() {
int top,cik,bol,carp,sayi1,sayi2,secim;
printf("birinci sayi: ");
scanf("%d", &sayi1);
printf("ikinci sayi: ");
scanf("%d", &sayi2);
printf("1-toplama\n2-cikarma\n3-bolme\n4-carpma\n0-cikis\nbir islem seciniz\n: %d ", secim);
scanf("%d", &secim);
while(secim != 0) {
    if(secim==1) {
        top=sayi1+sayi2;
        printf("toplam: %d", top);
    }
    else if(secim==2) {
        cik=sayi1-sayi2;
        printf("cikarim: %d", cik);
    }
    else if(secim==3) {
        bol=sayi1/sayi2;
        printf("bolum: %d", bol);
    }
    else if(secim==4) {
        carp=sayi1*sayi2;
        printf("carpim: %d", carp);
    }
    else{
        printf("gecersiz secim.\n");
    }
    printf("\nyeni islem seciniz: ");
    scanf("%d", &secim);
}
printf("CIKTINIZ!");
}
