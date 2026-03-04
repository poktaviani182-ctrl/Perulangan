#include<stdio.h>

int main () {
	
	int p, i, o;
	
	printf("Masukan angka: ");
	scanf("%d", &p);
	
	//cetak baris
	for ( i = 1; i <= p; i++ ) {
		
		//cetak kolom
		for ( o = 1; o <= i; o++ ) {
			printf("%d ", i); //cetak angka
		}
		printf("\n");
	}
	return 0;
} 
