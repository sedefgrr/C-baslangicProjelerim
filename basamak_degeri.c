//girilen bir sayinin basamak degerlerini yazdiriniz
#include <stdio.h>
#include <string.h>
int main() {
  int sayi,basamak,i=1;
  printf("bir sayi girin: ");
  scanf("%d",&sayi);
  while(sayi>0) {
    basamak=sayi%10;
    if(i==1) {
        printf("Birler basamagi: %d\n", basamak);
    }
    else if(i==2) {
        printf("Onlar basamagi: %d\n", basamak);
    }
    else if(i==3) {
        printf("yuzler basamagi: %d\n", basamak);
    }
    else if(i==4) {
        printf("binler basamagi: %d\n", basamak);
    }
    else{
        printf("%d. basamak: %d\n", i,basamak);
    }
    sayi=sayi/10;
    i++;
  }
  return 0;
}


