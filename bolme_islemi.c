//bolme islemini bolme ve carpma operatorleri olmadan hesaplayan program
#include <stdio.h>
#include <string.h>
int main() {
int bolunen,bolen,snc;
printf("boluneni giriniz: ");
scanf("%d", &bolunen);
printf("boleni giriniz: ");
scanf("%d", &bolen);
snc=bolunen;
int i;
for(i=0; snc>=bolen; i++) {
    snc=snc-bolen;
}
printf("sonuc: %d", i);
}
