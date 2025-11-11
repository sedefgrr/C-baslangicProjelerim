//faktoriyel hesaplama
#include <stdio.h>
#include <string.h>
int main() {
int sayi,fakt=1,i;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
for(i=1; i<=sayi; i++){
   fakt*=i;
}
printf("%d! = %d", sayi,fakt);
}
