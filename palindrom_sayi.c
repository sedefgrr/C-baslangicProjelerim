//palindrom sayi bulma
#include <stdio.h>
#include <string.h>
int main() {
int sayi,gecici,kalan,ters=0;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
gecici=sayi;
while(gecici!=0) {
    kalan=gecici%10;
    ters=ters*10+kalan;
    gecici=gecici/10;
    printf("tersi: %d",ters);
}
if(sayi==ters) {
    printf("sayi palindrom sayidir.");
}
else{
    printf("sayi palindrom degildir.");
}
}
