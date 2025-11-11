//girilen sayinin pronic (ardisik iki sayinin carpimina esit) olup olmadigini bulunuz
#include <stdio.h>
#include <string.h>
int main() {
int a,i,sayi;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
for(i=0; i<=sayi; i++) {
    if(sayi==(i*i++)) {
        a=3;
        break;
    }
}
if(a==3) {
    printf("%d pronictir.", sayi);
}
else {
    printf("%d pronic degildir.", sayi);
}
return 0;
}
