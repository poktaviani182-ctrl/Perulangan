#include<stdio.h>

int main () {
	
	int i, p;
	
	printf("Masukan angka i: ");
	scanf("%d", &i);
	
	printf("Masukan angka p: ");
	scanf("%d", &p);
	
	for (i; i < p; i++) {
		printf("%d ", i); //cetak angka
	}
	return 0;
}
