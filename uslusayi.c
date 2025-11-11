//klavyeden girilen a ve b sayilarina gore a uzeri b hesaplayan program
#include <stdio.h>
#include <string.h>
int main() {
int a,b,snc=1;
printf("taban sayisini giriniz:\n ");
scanf("%d", &a);
printf("us sayisini giriniz:\n");
scanf("%d", &b);
int i;
for(i=1; i<=b; i++) {
    snc=snc*a;
}
printf("%d ussu %d: %d", a,b,snc);
}
