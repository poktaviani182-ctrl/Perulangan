#include<stdio.h>

int main () {
	
	int p, i, o;
	
	printf("Masukan p = ");
	scanf("%d", &p);
	
	for ( i = 1; i <= p; i++) { //baris
		
		for ( o = 1; o <= p; o++) { //kolom
			
			//perbandingan saat perintah di ganjil
			if (i % 2 != 0) {
				
				//perbandingan cetak di ganjil
				if (o % 2 != 0) {
					printf("#");
				} else {
					printf (".");
				}
			} else {
				
				//perbandingan cetak di genap
				if (o % 2 == 0) {
					printf("#");
				} else {
					printf(".");
				}
			}
		}
		printf("\n");
	}
	
	return 0;
}
