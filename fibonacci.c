//girilen n degerine gore fibonacci serisinin ilk n terimini hesaplama isi
#include <stdio.h>
#include <string.h>
int main() {
int i,birinci,ikinci,ucuncu,sayi;
printf("bir sayi giriniz:");
scanf("%d", &sayi);
birinci=0;
ikinci=1;
for(i=0; i<=sayi; i++) {
printf("fibonacci dizisinin %d. terimi: %d\n", i,birinci);
    ucuncu=birinci+ikinci;
    birinci=ikinci;
    ikinci=ucuncu;

}
}
