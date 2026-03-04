#include<stdio.h>

int main () {
	
	int p , i;
	
	printf("Masukan nilai p = ");
	scanf("%d", &p);
	
	for (i = 1; i <= p; i++) {
		if (i % 2 != 0) { //menghitung bilangan ganjil
			printf("%d ", i); //cetak angka
		}
	}
	return 0;
}
